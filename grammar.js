module.exports = grammar({
  name: "bhaus",

  // Comments are extras: they may appear anywhere (between any tokens) and are
  // attached automatically rather than being explicit members of each block.
  // Listing $.comment as a member instead created a real parse ambiguity — a
  // comment between two sibling C4 containers could bind to the preceding
  // container or the enclosing system — which the indentation-insensitive GLR
  // parser resolved inconsistently, popping later containers out of the system.
  // Spec: §2.2 Comments — "A comment MAY appear anywhere between tokens."
  extras: ($) => [/\s/, $.comment],

  conflicts: ($) => [
    [$.system_declaration],
    [$.container_declaration],
    [$.component_declaration],
  ],

  rules: {
    // Spec: §3 Document-Level Statements.
    source_file: ($) => repeat($._statement),

    _statement: ($) =>
      choice(
        $.include_declaration,
        $.extern,
        $.version_declaration,
        $.function_declaration,
        $.system_declaration,
        // NOTE: container/component declarations are NOT top-level statements.
        // They only appear nested inside a SYSTEM/CONTAINER. Allowing them at
        // the top level made "CONTAINER X" ambiguous (system member vs. new
        // statement), which the indentation-insensitive parser resolved by
        // closing the system early and popping containers out to the top level.
        // Spec: §8.1 "A CONTAINER or a COMPONENT MUST NOT appear at the top level."
        $.connection_declaration,
        $.protocol_declaration,
        $.struct_declaration,
        $.class_declaration,
        $.enum_declaration,
      ),

    enum_declaration: ($) => seq("ENUM", $.contextual_name, ":", repeat1($.enum_case)),

    enum_case: ($) => seq("CASE", $.identifier),

    // Spec: §3.2 Include.
    include_declaration: ($) => seq("INCLUDE", $.glob_pattern),

    // Spec: §2.1 Lexical Elements — "Glob patterns: matching [a-zA-Z0-9_*./]+".
    glob_pattern: ($) => /[a-zA-Z0-9_*.\/]+/,

    // Spec: §3.3 Extern.
    extern: ($) => seq("EXTERN", $.contextual_name),

    // Spec: §3.1 Version.
    version_declaration: ($) => seq("VERSION", $.version),

    // Spec: §2.1 Lexical Elements — "Version designators: matching \d+\.\d+".
    version: ($) => /\d+\.\d+/,

    // Spec: §2.2 Comments — "A comment MUST begin with #. The # runs to the end of the line."
    comment: ($) => seq("#", /.*/),

    // Tokenized as one atomic terminal, with explicit precedence, so the
    // leading ">" never competes with the ">" inside the connection arrows
    // "->"/"=>" or the bare ">" that closes a Bits<N> type.
    // Spec: §7.1 Syntax and Scope — "A functional intent MUST be a single
    // line that begins with >. ... MUST attach to a body only."
    functional_intent: ($) => token(prec(1, seq(">", /.*/))),

    // Spec: §8.1 System, Container, Component.
    system_declaration: ($) =>
      seq(
        "SYSTEM",
        $.identifier,
        optional($.c4_description),
        ":",
        optional(repeat($._system_member)),
      ),

    // Spec: §8.1 — "A SYSTEM MUST contain only containers and connection shorthands."
    _system_member: ($) =>
      choice(
        $.container_declaration,
        $.connection_shorthand,
      ),

    // Spec: §8.1 System, Container, Component.
    container_declaration: ($) =>
      seq(
        "CONTAINER",
        $.identifier,
        optional($.c4_description),
        ":",
        optional(repeat($._container_member)),
      ),

    // Spec: §8.1 — "A CONTAINER MUST contain only components and connection shorthands."
    _container_member: ($) =>
      choice(
        $.component_declaration,
        $.connection_shorthand,
      ),

    // Spec: §8.1 System, Container, Component.
    component_declaration: ($) =>
      seq(
        "COMPONENT",
        $.identifier,
        optional($.c4_description),
        ":",
        optional(repeat($._component_member)),
      ),

    // Spec: §8.1 — "A COMPONENT MUST contain only connection shorthands."
    _component_member: ($) => $.connection_shorthand,

    // A named node so tooling (e.g. syntax highlighting) can target it.
    // Spec: §2.1 Lexical Elements — "Descriptions: a double-quoted label on a
    // C4 element. This is the only quoted string in the language." Also §8.1
    // — "A description MUST use double quotes."
    c4_description: ($) => seq("\"", /[^"]+/, "\""),

    // Spec: §8.2 Connections.
    connection_declaration: ($) =>
      seq(
        "CONNECTION",
        $.c4_path,
        $.connection_arrow,
        $.c4_path,
      ),

    // Spec: §8.3 Connection Shorthand.
    connection_shorthand: ($) =>
      seq("CONNECTION", "=>", $.c4_path),

    // Spec: §8.2 — "<->" is bidirectional, "->" is unidirectional; §8.3 — "=>"
    // is the implicit-source shorthand for a unidirectional connection.
    connection_arrow: ($) => choice("->", "<->", "=>"),

    shorthand_arrow: ($) => "=>",

    // sep1 is not a built-in, so use repeat(seq(".", $.identifier)) instead.
    // Spec: §2.1 Lexical Elements — "C4 paths: dot-separated identifier
    // chains (MailSystem.MTA). Used only for connection endpoints."
    c4_path: ($) => seq($.identifier, repeat(seq(".", $.identifier))),

    // Spec: §5.1 Function Declarations.
    function_declaration: ($) =>
      seq(
        "FUNCTION",
        $.contextual_name,
        "(",
        optional($._parameter_list),
        ")",
        optional(seq(":", $.type)),
        repeat($.functional_intent),
      ),

    // Spec: §6.3 Protocols.
    protocol_declaration: ($) =>
      seq("PROTOCOL", $.contextual_name, ":", repeat($.protocol_member)),

    // Spec: §6.2 Properties and Methods, §6.1 Visibility.
    protocol_member: ($) =>
      seq(
        $.visibility,
        $.identifier,
        choice(
          // Method: name() or name(): Type, optionally followed by intents
          seq(
            "(",
            optional($._parameter_list),
            ")",
            optional(seq(":", $.type)),
            repeat($.functional_intent),
          ),
          // Property: name: Type
          seq(":", $.type),
        ),
      ),

    // Spec: §6.4 Structs.
    struct_declaration: ($) =>
      seq("STRUCT", $.contextual_name, ":", repeat($.struct_member)),

    // Spec: §6.4 — "Structs MAY hold properties. Struct MUST NOT hold methods."
    // The grammar still parses a method tail here; enforcing the MUST NOT is
    // left to semantic analysis (pkg/analysis), not the grammar.
    struct_member: ($) =>
      seq(
        $.visibility,
        $.identifier,
        choice(
          // Method: name() or name(): Type, optionally followed by intents
          seq(
            "(",
            optional($._parameter_list),
            ")",
            optional(seq(":", $.type)),
            repeat($.functional_intent),
          ),
          // Property
          seq(":", $.type),
        ),
      ),

    // Spec: §6.5 Classes.
    class_declaration: ($) =>
      seq(
        "CLASS",
        $.contextual_name,
        optional(seq("EXTENDS", $.contextual_name)),
        optional(seq("IMPLEMENTS", $.implements_list)),
        ":",
        repeat($.class_member),
      ),

    // Spec: §6.5 — "IMPLEMENTS which MUST BE followed by one or more
    // comma-separated contextual names."
    implements_list: ($) =>
      seq($.contextual_name, repeat(seq(",", $.contextual_name))),

    // Spec: §6.5 — "A member that redeclares an inherited method MUST use
    // the OVERRIDE keyword." Also §6.2 Properties and Methods, §6.1 Visibility.
    class_member: ($) =>
      seq(
        optional("OVERRIDE"),
        $.visibility,
        $.identifier,
        choice(
          // Method: name() or name(): Type, optionally followed by intents
          seq(
            "(",
            optional($._parameter_list),
            ")",
            optional(seq(":", $.type)),
            repeat($.functional_intent),
          ),
          // Property: name: Type
          seq(":", $.type),
        ),
      ),

    // Spec: §5.2 Parameters.
    _parameter_list: ($) => seq($.parameter, repeat(seq(",", $.parameter))),

    // Spec: §5.2 — a parameter is either a named parameter (`identifier :
    // type`) or a bare type.
    parameter: ($) => choice(
        seq($.identifier, ":", $.type),
        $.type,
    ),

    // Spec: §6.1 Visibility.
    visibility: ($) => choice("PUBLIC", "PRIVATE", "PROTECTED"),

    // Spec: §4 Type System.
    type: ($) =>
      choice(
        $.simple_type,
        $.array_type,
        $.iterable_type,
        $.bits_type,
        $.union_type,
        $.optional_type,
        $.contextual_name,
      ),

    // Spec: §4.5 Union Types — "A union MUST combine exactly two operands
    // with |. ... An operand MUST NOT be an optional type or a nested union."
    union_type: ($) =>
      seq(
        choice($.simple_type, $.array_type, $.iterable_type, $.bits_type, $.contextual_name),
        "|",
        choice($.simple_type, $.array_type, $.iterable_type, $.bits_type, $.contextual_name),
      ),

    // Spec: §4.3 Optional (Nullable) Types.
    optional_type: ($) => seq("?", $.type),

    // Spec: §4.1 Simple Types.
    simple_type: ($) =>
      choice(
        "Character",
        "String",
        "Integer",
        "Float",
        "Boolean",
        "UnsignedInteger",
        "UnsignedFloat",
        "Unknown",
      ),

    // Spec: §4.4 Array Types.
    array_type: ($) => seq("Array", "[", $.type, "]"),

    iterable_type: ($) => seq("Iterable", "[", $.type, "]"),

    // Bits<N>: a fixed-width sequence of bits, e.g. Bits<8>. N is a bare
    // integer literal (bit_width), not a nested $.type — unlike Array[Type],
    // this is not a container of another type.
    // Spec: §4.2 Bits Type.
    bits_type: ($) => seq("Bits", "<", $.bit_width, ">"),

    // Spec: §4.2 — "The bit-width literal MUST be a non-negative integer ...
    // MUST be greater than 0." (grammar accepts any digit sequence; the
    // greater-than-0 constraint is enforced by semantic analysis, not the grammar.)
    bit_width: ($) => /\d+/,

    // Spec: §2.4 Contextual Names and Paths.
    contextual_name: ($) => choice($.identifier, $.path),

    // Spec: §2.4 — "a path: two or more identifiers joined by /."
    path: ($) => seq($.identifier, repeat1(seq("/", $.identifier))),

    // Spec: §2.1 Lexical Elements — "Identifiers: an identifier MUST match
    // [a-zA-Z_][a-zA-Z0-9_]*."
    identifier: ($) => /[a-zA-Z_][a-zA-Z0-9_]*/,
  },
});
