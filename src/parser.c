#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 200
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 106
#define ALIAS_COUNT 0
#define TOKEN_COUNT 58
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 9
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  anon_sym_INCLUDE = 1,
  sym_glob_pattern = 2,
  anon_sym_EXTERN = 3,
  anon_sym_VERSION = 4,
  sym_version = 5,
  anon_sym_POUND = 6,
  aux_sym_comment_token1 = 7,
  sym_functional_intent = 8,
  anon_sym_SYSTEM = 9,
  anon_sym_COLON = 10,
  anon_sym_CONTAINER = 11,
  anon_sym_COMPONENT = 12,
  anon_sym_DQUOTE = 13,
  aux_sym_c4_description_token1 = 14,
  anon_sym_CONNECTION = 15,
  anon_sym_EQ_GT = 16,
  anon_sym_DASH_GT = 17,
  anon_sym_LT_DASH_GT = 18,
  anon_sym_DOT = 19,
  anon_sym_FUNCTION = 20,
  anon_sym_FUNC = 21,
  anon_sym_LPAREN = 22,
  anon_sym_RPAREN = 23,
  anon_sym_PROTOCOL = 24,
  anon_sym_STRUCT = 25,
  anon_sym_CLASS = 26,
  anon_sym_EXTENDS = 27,
  anon_sym_IMPLEMENTS = 28,
  anon_sym_COMMA = 29,
  anon_sym_OVERRIDE = 30,
  anon_sym_PUBLIC = 31,
  anon_sym_PRIVATE = 32,
  anon_sym_PROTECTED = 33,
  anon_sym_PIPE = 34,
  anon_sym_QMARK = 35,
  anon_sym_Character = 36,
  anon_sym_Char = 37,
  anon_sym_String = 38,
  anon_sym_Integer = 39,
  anon_sym_Int = 40,
  anon_sym_Float = 41,
  anon_sym_Boolean = 42,
  anon_sym_Bool = 43,
  anon_sym_UnsignedInteger = 44,
  anon_sym_UInt = 45,
  anon_sym_UnsignedFloat = 46,
  anon_sym_UFloat = 47,
  anon_sym_Unknown = 48,
  anon_sym_Array = 49,
  anon_sym_LBRACK = 50,
  anon_sym_RBRACK = 51,
  anon_sym_Bits = 52,
  anon_sym_LT = 53,
  anon_sym_GT = 54,
  sym_bit_width = 55,
  anon_sym_SLASH = 56,
  sym_identifier = 57,
  sym_source_file = 58,
  sym__statement = 59,
  sym_include_declaration = 60,
  sym_extern = 61,
  sym_version_declaration = 62,
  sym_comment = 63,
  sym_system_declaration = 64,
  sym__system_member = 65,
  sym_container_declaration = 66,
  sym__container_member = 67,
  sym_component_declaration = 68,
  sym__component_member = 69,
  sym_c4_description = 70,
  sym_connection_declaration = 71,
  sym_connection_shorthand = 72,
  sym_connection_arrow = 73,
  sym_c4_path = 74,
  sym_function_declaration = 75,
  sym_protocol_declaration = 76,
  sym_protocol_member = 77,
  sym_struct_declaration = 78,
  sym_struct_member = 79,
  sym_class_declaration = 80,
  sym_implements_list = 81,
  sym_class_member = 82,
  sym__parameter_list = 83,
  sym_parameter = 84,
  sym_visibility = 85,
  sym_type = 86,
  sym_union_type = 87,
  sym_optional_type = 88,
  sym_simple_type = 89,
  sym_array_type = 90,
  sym_bits_type = 91,
  sym_contextual_name = 92,
  sym_path = 93,
  aux_sym_source_file_repeat1 = 94,
  aux_sym_system_declaration_repeat1 = 95,
  aux_sym_container_declaration_repeat1 = 96,
  aux_sym_component_declaration_repeat1 = 97,
  aux_sym_c4_path_repeat1 = 98,
  aux_sym_function_declaration_repeat1 = 99,
  aux_sym_protocol_declaration_repeat1 = 100,
  aux_sym_struct_declaration_repeat1 = 101,
  aux_sym_class_declaration_repeat1 = 102,
  aux_sym_implements_list_repeat1 = 103,
  aux_sym__parameter_list_repeat1 = 104,
  aux_sym_path_repeat1 = 105,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_INCLUDE] = "INCLUDE",
  [sym_glob_pattern] = "glob_pattern",
  [anon_sym_EXTERN] = "EXTERN",
  [anon_sym_VERSION] = "VERSION",
  [sym_version] = "version",
  [anon_sym_POUND] = "#",
  [aux_sym_comment_token1] = "comment_token1",
  [sym_functional_intent] = "functional_intent",
  [anon_sym_SYSTEM] = "SYSTEM",
  [anon_sym_COLON] = ":",
  [anon_sym_CONTAINER] = "CONTAINER",
  [anon_sym_COMPONENT] = "COMPONENT",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_c4_description_token1] = "c4_description_token1",
  [anon_sym_CONNECTION] = "CONNECTION",
  [anon_sym_EQ_GT] = "=>",
  [anon_sym_DASH_GT] = "->",
  [anon_sym_LT_DASH_GT] = "<->",
  [anon_sym_DOT] = ".",
  [anon_sym_FUNCTION] = "FUNCTION",
  [anon_sym_FUNC] = "FUNC",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_PROTOCOL] = "PROTOCOL",
  [anon_sym_STRUCT] = "STRUCT",
  [anon_sym_CLASS] = "CLASS",
  [anon_sym_EXTENDS] = "EXTENDS",
  [anon_sym_IMPLEMENTS] = "IMPLEMENTS",
  [anon_sym_COMMA] = ",",
  [anon_sym_OVERRIDE] = "OVERRIDE",
  [anon_sym_PUBLIC] = "PUBLIC",
  [anon_sym_PRIVATE] = "PRIVATE",
  [anon_sym_PROTECTED] = "PROTECTED",
  [anon_sym_PIPE] = "|",
  [anon_sym_QMARK] = "\?",
  [anon_sym_Character] = "Character",
  [anon_sym_Char] = "Char",
  [anon_sym_String] = "String",
  [anon_sym_Integer] = "Integer",
  [anon_sym_Int] = "Int",
  [anon_sym_Float] = "Float",
  [anon_sym_Boolean] = "Boolean",
  [anon_sym_Bool] = "Bool",
  [anon_sym_UnsignedInteger] = "UnsignedInteger",
  [anon_sym_UInt] = "UInt",
  [anon_sym_UnsignedFloat] = "UnsignedFloat",
  [anon_sym_UFloat] = "UFloat",
  [anon_sym_Unknown] = "Unknown",
  [anon_sym_Array] = "Array",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_Bits] = "Bits",
  [anon_sym_LT] = "<",
  [anon_sym_GT] = ">",
  [sym_bit_width] = "bit_width",
  [anon_sym_SLASH] = "/",
  [sym_identifier] = "identifier",
  [sym_source_file] = "source_file",
  [sym__statement] = "_statement",
  [sym_include_declaration] = "include_declaration",
  [sym_extern] = "extern",
  [sym_version_declaration] = "version_declaration",
  [sym_comment] = "comment",
  [sym_system_declaration] = "system_declaration",
  [sym__system_member] = "_system_member",
  [sym_container_declaration] = "container_declaration",
  [sym__container_member] = "_container_member",
  [sym_component_declaration] = "component_declaration",
  [sym__component_member] = "_component_member",
  [sym_c4_description] = "c4_description",
  [sym_connection_declaration] = "connection_declaration",
  [sym_connection_shorthand] = "connection_shorthand",
  [sym_connection_arrow] = "connection_arrow",
  [sym_c4_path] = "c4_path",
  [sym_function_declaration] = "function_declaration",
  [sym_protocol_declaration] = "protocol_declaration",
  [sym_protocol_member] = "protocol_member",
  [sym_struct_declaration] = "struct_declaration",
  [sym_struct_member] = "struct_member",
  [sym_class_declaration] = "class_declaration",
  [sym_implements_list] = "implements_list",
  [sym_class_member] = "class_member",
  [sym__parameter_list] = "_parameter_list",
  [sym_parameter] = "parameter",
  [sym_visibility] = "visibility",
  [sym_type] = "type",
  [sym_union_type] = "union_type",
  [sym_optional_type] = "optional_type",
  [sym_simple_type] = "simple_type",
  [sym_array_type] = "array_type",
  [sym_bits_type] = "bits_type",
  [sym_contextual_name] = "contextual_name",
  [sym_path] = "path",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_system_declaration_repeat1] = "system_declaration_repeat1",
  [aux_sym_container_declaration_repeat1] = "container_declaration_repeat1",
  [aux_sym_component_declaration_repeat1] = "component_declaration_repeat1",
  [aux_sym_c4_path_repeat1] = "c4_path_repeat1",
  [aux_sym_function_declaration_repeat1] = "function_declaration_repeat1",
  [aux_sym_protocol_declaration_repeat1] = "protocol_declaration_repeat1",
  [aux_sym_struct_declaration_repeat1] = "struct_declaration_repeat1",
  [aux_sym_class_declaration_repeat1] = "class_declaration_repeat1",
  [aux_sym_implements_list_repeat1] = "implements_list_repeat1",
  [aux_sym__parameter_list_repeat1] = "_parameter_list_repeat1",
  [aux_sym_path_repeat1] = "path_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_INCLUDE] = anon_sym_INCLUDE,
  [sym_glob_pattern] = sym_glob_pattern,
  [anon_sym_EXTERN] = anon_sym_EXTERN,
  [anon_sym_VERSION] = anon_sym_VERSION,
  [sym_version] = sym_version,
  [anon_sym_POUND] = anon_sym_POUND,
  [aux_sym_comment_token1] = aux_sym_comment_token1,
  [sym_functional_intent] = sym_functional_intent,
  [anon_sym_SYSTEM] = anon_sym_SYSTEM,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_CONTAINER] = anon_sym_CONTAINER,
  [anon_sym_COMPONENT] = anon_sym_COMPONENT,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_c4_description_token1] = aux_sym_c4_description_token1,
  [anon_sym_CONNECTION] = anon_sym_CONNECTION,
  [anon_sym_EQ_GT] = anon_sym_EQ_GT,
  [anon_sym_DASH_GT] = anon_sym_DASH_GT,
  [anon_sym_LT_DASH_GT] = anon_sym_LT_DASH_GT,
  [anon_sym_DOT] = anon_sym_DOT,
  [anon_sym_FUNCTION] = anon_sym_FUNCTION,
  [anon_sym_FUNC] = anon_sym_FUNC,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_PROTOCOL] = anon_sym_PROTOCOL,
  [anon_sym_STRUCT] = anon_sym_STRUCT,
  [anon_sym_CLASS] = anon_sym_CLASS,
  [anon_sym_EXTENDS] = anon_sym_EXTENDS,
  [anon_sym_IMPLEMENTS] = anon_sym_IMPLEMENTS,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_OVERRIDE] = anon_sym_OVERRIDE,
  [anon_sym_PUBLIC] = anon_sym_PUBLIC,
  [anon_sym_PRIVATE] = anon_sym_PRIVATE,
  [anon_sym_PROTECTED] = anon_sym_PROTECTED,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_Character] = anon_sym_Character,
  [anon_sym_Char] = anon_sym_Char,
  [anon_sym_String] = anon_sym_String,
  [anon_sym_Integer] = anon_sym_Integer,
  [anon_sym_Int] = anon_sym_Int,
  [anon_sym_Float] = anon_sym_Float,
  [anon_sym_Boolean] = anon_sym_Boolean,
  [anon_sym_Bool] = anon_sym_Bool,
  [anon_sym_UnsignedInteger] = anon_sym_UnsignedInteger,
  [anon_sym_UInt] = anon_sym_UInt,
  [anon_sym_UnsignedFloat] = anon_sym_UnsignedFloat,
  [anon_sym_UFloat] = anon_sym_UFloat,
  [anon_sym_Unknown] = anon_sym_Unknown,
  [anon_sym_Array] = anon_sym_Array,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_Bits] = anon_sym_Bits,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_GT] = anon_sym_GT,
  [sym_bit_width] = sym_bit_width,
  [anon_sym_SLASH] = anon_sym_SLASH,
  [sym_identifier] = sym_identifier,
  [sym_source_file] = sym_source_file,
  [sym__statement] = sym__statement,
  [sym_include_declaration] = sym_include_declaration,
  [sym_extern] = sym_extern,
  [sym_version_declaration] = sym_version_declaration,
  [sym_comment] = sym_comment,
  [sym_system_declaration] = sym_system_declaration,
  [sym__system_member] = sym__system_member,
  [sym_container_declaration] = sym_container_declaration,
  [sym__container_member] = sym__container_member,
  [sym_component_declaration] = sym_component_declaration,
  [sym__component_member] = sym__component_member,
  [sym_c4_description] = sym_c4_description,
  [sym_connection_declaration] = sym_connection_declaration,
  [sym_connection_shorthand] = sym_connection_shorthand,
  [sym_connection_arrow] = sym_connection_arrow,
  [sym_c4_path] = sym_c4_path,
  [sym_function_declaration] = sym_function_declaration,
  [sym_protocol_declaration] = sym_protocol_declaration,
  [sym_protocol_member] = sym_protocol_member,
  [sym_struct_declaration] = sym_struct_declaration,
  [sym_struct_member] = sym_struct_member,
  [sym_class_declaration] = sym_class_declaration,
  [sym_implements_list] = sym_implements_list,
  [sym_class_member] = sym_class_member,
  [sym__parameter_list] = sym__parameter_list,
  [sym_parameter] = sym_parameter,
  [sym_visibility] = sym_visibility,
  [sym_type] = sym_type,
  [sym_union_type] = sym_union_type,
  [sym_optional_type] = sym_optional_type,
  [sym_simple_type] = sym_simple_type,
  [sym_array_type] = sym_array_type,
  [sym_bits_type] = sym_bits_type,
  [sym_contextual_name] = sym_contextual_name,
  [sym_path] = sym_path,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_system_declaration_repeat1] = aux_sym_system_declaration_repeat1,
  [aux_sym_container_declaration_repeat1] = aux_sym_container_declaration_repeat1,
  [aux_sym_component_declaration_repeat1] = aux_sym_component_declaration_repeat1,
  [aux_sym_c4_path_repeat1] = aux_sym_c4_path_repeat1,
  [aux_sym_function_declaration_repeat1] = aux_sym_function_declaration_repeat1,
  [aux_sym_protocol_declaration_repeat1] = aux_sym_protocol_declaration_repeat1,
  [aux_sym_struct_declaration_repeat1] = aux_sym_struct_declaration_repeat1,
  [aux_sym_class_declaration_repeat1] = aux_sym_class_declaration_repeat1,
  [aux_sym_implements_list_repeat1] = aux_sym_implements_list_repeat1,
  [aux_sym__parameter_list_repeat1] = aux_sym__parameter_list_repeat1,
  [aux_sym_path_repeat1] = aux_sym_path_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_INCLUDE] = {
    .visible = true,
    .named = false,
  },
  [sym_glob_pattern] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_EXTERN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_VERSION] = {
    .visible = true,
    .named = false,
  },
  [sym_version] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_POUND] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_comment_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_functional_intent] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SYSTEM] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CONTAINER] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMPONENT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_c4_description_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_CONNECTION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_DASH_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FUNCTION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FUNC] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PROTOCOL] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STRUCT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CLASS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EXTENDS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_IMPLEMENTS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_OVERRIDE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PUBLIC] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PRIVATE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PROTECTED] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Character] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Char] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_String] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Integer] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Int] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Float] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Boolean] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Bool] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_UnsignedInteger] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_UInt] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_UnsignedFloat] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_UFloat] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Unknown] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Array] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Bits] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [sym_bit_width] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SLASH] = {
    .visible = true,
    .named = false,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__statement] = {
    .visible = false,
    .named = true,
  },
  [sym_include_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_extern] = {
    .visible = true,
    .named = true,
  },
  [sym_version_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_system_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym__system_member] = {
    .visible = false,
    .named = true,
  },
  [sym_container_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym__container_member] = {
    .visible = false,
    .named = true,
  },
  [sym_component_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym__component_member] = {
    .visible = false,
    .named = true,
  },
  [sym_c4_description] = {
    .visible = true,
    .named = true,
  },
  [sym_connection_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_connection_shorthand] = {
    .visible = true,
    .named = true,
  },
  [sym_connection_arrow] = {
    .visible = true,
    .named = true,
  },
  [sym_c4_path] = {
    .visible = true,
    .named = true,
  },
  [sym_function_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_protocol_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_protocol_member] = {
    .visible = true,
    .named = true,
  },
  [sym_struct_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_struct_member] = {
    .visible = true,
    .named = true,
  },
  [sym_class_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_implements_list] = {
    .visible = true,
    .named = true,
  },
  [sym_class_member] = {
    .visible = true,
    .named = true,
  },
  [sym__parameter_list] = {
    .visible = false,
    .named = true,
  },
  [sym_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_visibility] = {
    .visible = true,
    .named = true,
  },
  [sym_type] = {
    .visible = true,
    .named = true,
  },
  [sym_union_type] = {
    .visible = true,
    .named = true,
  },
  [sym_optional_type] = {
    .visible = true,
    .named = true,
  },
  [sym_simple_type] = {
    .visible = true,
    .named = true,
  },
  [sym_array_type] = {
    .visible = true,
    .named = true,
  },
  [sym_bits_type] = {
    .visible = true,
    .named = true,
  },
  [sym_contextual_name] = {
    .visible = true,
    .named = true,
  },
  [sym_path] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_system_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_container_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_component_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_c4_path_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_function_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_protocol_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_struct_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_class_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_implements_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__parameter_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 100,
  [101] = 101,
  [102] = 102,
  [103] = 103,
  [104] = 104,
  [105] = 105,
  [106] = 106,
  [107] = 107,
  [108] = 108,
  [109] = 109,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 113,
  [114] = 114,
  [115] = 115,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 119,
  [120] = 120,
  [121] = 121,
  [122] = 122,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 127,
  [128] = 128,
  [129] = 129,
  [130] = 130,
  [131] = 131,
  [132] = 132,
  [133] = 133,
  [134] = 134,
  [135] = 135,
  [136] = 136,
  [137] = 137,
  [138] = 138,
  [139] = 139,
  [140] = 140,
  [141] = 141,
  [142] = 142,
  [143] = 143,
  [144] = 144,
  [145] = 145,
  [146] = 146,
  [147] = 147,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 151,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 155,
  [156] = 156,
  [157] = 157,
  [158] = 158,
  [159] = 159,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 163,
  [164] = 164,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 171,
  [172] = 172,
  [173] = 173,
  [174] = 174,
  [175] = 175,
  [176] = 176,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 183,
  [184] = 184,
  [185] = 185,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 191,
  [192] = 192,
  [193] = 193,
  [194] = 194,
  [195] = 195,
  [196] = 196,
  [197] = 197,
  [198] = 198,
  [199] = 199,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(163);
      ADVANCE_MAP(
        '"', 179,
        '#', 169,
        '(', 189,
        ')', 190,
        ',', 196,
        '-', 7,
        '.', 186,
        '/', 240,
        ':', 176,
        '<', 236,
        '=', 8,
        '>', 174,
        '?', 202,
        'A', 148,
        'B', 124,
        'C', 49,
        'E', 106,
        'F', 101,
        'I', 55,
        'O', 105,
        'P', 77,
        'S', 90,
        'U', 39,
        'V', 30,
        '[', 231,
        ']', 232,
        '|', 201,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(238);
      END_STATE();
    case 1:
      ADVANCE_MAP(
        '#', 169,
        ')', 190,
        '-', 7,
        '<', 5,
        '=', 8,
        '>', 237,
        '?', 202,
        'A', 287,
        'B', 261,
        'C', 260,
        'F', 266,
        'I', 272,
        'S', 296,
        'U', 241,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(239);
      if (('D' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 2:
      if (lookahead == '#') ADVANCE(169);
      if (lookahead == '<') ADVANCE(235);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(2);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 3:
      if (lookahead == '#') ADVANCE(169);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(3);
      if (lookahead == '*' ||
          ('.' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(165);
      END_STATE();
    case 4:
      if (lookahead == '#') ADVANCE(171);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(180);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '#') ADVANCE(181);
      END_STATE();
    case 5:
      if (lookahead == '-') ADVANCE(9);
      END_STATE();
    case 6:
      if (lookahead == '.') ADVANCE(161);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(6);
      END_STATE();
    case 7:
      if (lookahead == '>') ADVANCE(184);
      END_STATE();
    case 8:
      if (lookahead == '>') ADVANCE(183);
      END_STATE();
    case 9:
      if (lookahead == '>') ADVANCE(185);
      END_STATE();
    case 10:
      if (lookahead == 'A') ADVANCE(87);
      END_STATE();
    case 11:
      if (lookahead == 'A') ADVANCE(42);
      END_STATE();
    case 12:
      if (lookahead == 'A') ADVANCE(97);
      END_STATE();
    case 13:
      if (lookahead == 'B') ADVANCE(50);
      END_STATE();
    case 14:
      if (lookahead == 'C') ADVANCE(188);
      END_STATE();
    case 15:
      if (lookahead == 'C') ADVANCE(198);
      END_STATE();
    case 16:
      if (lookahead == 'C') ADVANCE(52);
      END_STATE();
    case 17:
      if (lookahead == 'C') ADVANCE(71);
      END_STATE();
    case 18:
      if (lookahead == 'C') ADVANCE(92);
      END_STATE();
    case 19:
      if (lookahead == 'C') ADVANCE(99);
      END_STATE();
    case 20:
      if (lookahead == 'C') ADVANCE(98);
      END_STATE();
    case 21:
      if (lookahead == 'D') ADVANCE(200);
      END_STATE();
    case 22:
      if (lookahead == 'D') ADVANCE(84);
      END_STATE();
    case 23:
      if (lookahead == 'D') ADVANCE(27);
      END_STATE();
    case 24:
      if (lookahead == 'D') ADVANCE(29);
      END_STATE();
    case 25:
      if (lookahead == 'E') ADVANCE(59);
      END_STATE();
    case 26:
      if (lookahead == 'E') ADVANCE(58);
      END_STATE();
    case 27:
      if (lookahead == 'E') ADVANCE(164);
      END_STATE();
    case 28:
      if (lookahead == 'E') ADVANCE(199);
      END_STATE();
    case 29:
      if (lookahead == 'E') ADVANCE(197);
      END_STATE();
    case 30:
      if (lookahead == 'E') ADVANCE(80);
      END_STATE();
    case 31:
      if (lookahead == 'E') ADVANCE(56);
      END_STATE();
    case 32:
      if (lookahead == 'E') ADVANCE(81);
      END_STATE();
    case 33:
      if (lookahead == 'E') ADVANCE(21);
      END_STATE();
    case 34:
      if (lookahead == 'E') ADVANCE(19);
      END_STATE();
    case 35:
      if (lookahead == 'E') ADVANCE(20);
      if (lookahead == 'O') ADVANCE(17);
      END_STATE();
    case 36:
      if (lookahead == 'E') ADVANCE(79);
      END_STATE();
    case 37:
      if (lookahead == 'E') ADVANCE(66);
      END_STATE();
    case 38:
      if (lookahead == 'E') ADVANCE(68);
      END_STATE();
    case 39:
      if (lookahead == 'F') ADVANCE(129);
      if (lookahead == 'I') ADVANCE(134);
      if (lookahead == 'n') ADVANCE(127);
      END_STATE();
    case 40:
      if (lookahead == 'F') ADVANCE(130);
      if (lookahead == 'I') ADVANCE(137);
      END_STATE();
    case 41:
      if (lookahead == 'I') ADVANCE(104);
      if (lookahead == 'O') ADVANCE(91);
      END_STATE();
    case 42:
      if (lookahead == 'I') ADVANCE(69);
      END_STATE();
    case 43:
      if (lookahead == 'I') ADVANCE(15);
      END_STATE();
    case 44:
      if (lookahead == 'I') ADVANCE(72);
      END_STATE();
    case 45:
      if (lookahead == 'I') ADVANCE(24);
      END_STATE();
    case 46:
      if (lookahead == 'I') ADVANCE(73);
      END_STATE();
    case 47:
      if (lookahead == 'I') ADVANCE(74);
      END_STATE();
    case 48:
      if (lookahead == 'L') ADVANCE(10);
      if (lookahead == 'O') ADVANCE(57);
      END_STATE();
    case 49:
      if (lookahead == 'L') ADVANCE(10);
      if (lookahead == 'O') ADVANCE(57);
      if (lookahead == 'h') ADVANCE(108);
      END_STATE();
    case 50:
      if (lookahead == 'L') ADVANCE(43);
      END_STATE();
    case 51:
      if (lookahead == 'L') ADVANCE(191);
      END_STATE();
    case 52:
      if (lookahead == 'L') ADVANCE(102);
      END_STATE();
    case 53:
      if (lookahead == 'L') ADVANCE(26);
      END_STATE();
    case 54:
      if (lookahead == 'M') ADVANCE(75);
      if (lookahead == 'N') ADVANCE(16);
      END_STATE();
    case 55:
      if (lookahead == 'M') ADVANCE(75);
      if (lookahead == 'N') ADVANCE(16);
      if (lookahead == 'n') ADVANCE(152);
      END_STATE();
    case 56:
      if (lookahead == 'M') ADVANCE(175);
      END_STATE();
    case 57:
      if (lookahead == 'M') ADVANCE(76);
      if (lookahead == 'N') ADVANCE(65);
      END_STATE();
    case 58:
      if (lookahead == 'M') ADVANCE(38);
      END_STATE();
    case 59:
      if (lookahead == 'N') ADVANCE(22);
      if (lookahead == 'R') ADVANCE(60);
      END_STATE();
    case 60:
      if (lookahead == 'N') ADVANCE(166);
      END_STATE();
    case 61:
      if (lookahead == 'N') ADVANCE(167);
      END_STATE();
    case 62:
      if (lookahead == 'N') ADVANCE(187);
      END_STATE();
    case 63:
      if (lookahead == 'N') ADVANCE(182);
      END_STATE();
    case 64:
      if (lookahead == 'N') ADVANCE(14);
      END_STATE();
    case 65:
      if (lookahead == 'N') ADVANCE(34);
      if (lookahead == 'T') ADVANCE(11);
      END_STATE();
    case 66:
      if (lookahead == 'N') ADVANCE(93);
      END_STATE();
    case 67:
      if (lookahead == 'N') ADVANCE(37);
      END_STATE();
    case 68:
      if (lookahead == 'N') ADVANCE(96);
      END_STATE();
    case 69:
      if (lookahead == 'N') ADVANCE(36);
      END_STATE();
    case 70:
      if (lookahead == 'O') ADVANCE(67);
      END_STATE();
    case 71:
      if (lookahead == 'O') ADVANCE(51);
      END_STATE();
    case 72:
      if (lookahead == 'O') ADVANCE(61);
      END_STATE();
    case 73:
      if (lookahead == 'O') ADVANCE(62);
      END_STATE();
    case 74:
      if (lookahead == 'O') ADVANCE(63);
      END_STATE();
    case 75:
      if (lookahead == 'P') ADVANCE(53);
      END_STATE();
    case 76:
      if (lookahead == 'P') ADVANCE(70);
      END_STATE();
    case 77:
      if (lookahead == 'R') ADVANCE(41);
      if (lookahead == 'U') ADVANCE(13);
      END_STATE();
    case 78:
      if (lookahead == 'R') ADVANCE(103);
      END_STATE();
    case 79:
      if (lookahead == 'R') ADVANCE(177);
      END_STATE();
    case 80:
      if (lookahead == 'R') ADVANCE(86);
      END_STATE();
    case 81:
      if (lookahead == 'R') ADVANCE(82);
      END_STATE();
    case 82:
      if (lookahead == 'R') ADVANCE(45);
      END_STATE();
    case 83:
      if (lookahead == 'S') ADVANCE(193);
      END_STATE();
    case 84:
      if (lookahead == 'S') ADVANCE(194);
      END_STATE();
    case 85:
      if (lookahead == 'S') ADVANCE(195);
      END_STATE();
    case 86:
      if (lookahead == 'S') ADVANCE(44);
      END_STATE();
    case 87:
      if (lookahead == 'S') ADVANCE(83);
      END_STATE();
    case 88:
      if (lookahead == 'S') ADVANCE(95);
      END_STATE();
    case 89:
      if (lookahead == 'T') ADVANCE(78);
      if (lookahead == 'Y') ADVANCE(88);
      END_STATE();
    case 90:
      if (lookahead == 'T') ADVANCE(78);
      if (lookahead == 'Y') ADVANCE(88);
      if (lookahead == 't') ADVANCE(143);
      END_STATE();
    case 91:
      if (lookahead == 'T') ADVANCE(35);
      END_STATE();
    case 92:
      if (lookahead == 'T') ADVANCE(192);
      END_STATE();
    case 93:
      if (lookahead == 'T') ADVANCE(178);
      END_STATE();
    case 94:
      if (lookahead == 'T') ADVANCE(25);
      END_STATE();
    case 95:
      if (lookahead == 'T') ADVANCE(31);
      END_STATE();
    case 96:
      if (lookahead == 'T') ADVANCE(85);
      END_STATE();
    case 97:
      if (lookahead == 'T') ADVANCE(28);
      END_STATE();
    case 98:
      if (lookahead == 'T') ADVANCE(33);
      END_STATE();
    case 99:
      if (lookahead == 'T') ADVANCE(47);
      END_STATE();
    case 100:
      if (lookahead == 'U') ADVANCE(64);
      END_STATE();
    case 101:
      if (lookahead == 'U') ADVANCE(64);
      if (lookahead == 'l') ADVANCE(140);
      END_STATE();
    case 102:
      if (lookahead == 'U') ADVANCE(23);
      END_STATE();
    case 103:
      if (lookahead == 'U') ADVANCE(18);
      END_STATE();
    case 104:
      if (lookahead == 'V') ADVANCE(12);
      END_STATE();
    case 105:
      if (lookahead == 'V') ADVANCE(32);
      END_STATE();
    case 106:
      if (lookahead == 'X') ADVANCE(94);
      END_STATE();
    case 107:
      if (lookahead == 'a') ADVANCE(160);
      END_STATE();
    case 108:
      if (lookahead == 'a') ADVANCE(144);
      END_STATE();
    case 109:
      if (lookahead == 'a') ADVANCE(154);
      END_STATE();
    case 110:
      if (lookahead == 'a') ADVANCE(155);
      END_STATE();
    case 111:
      if (lookahead == 'a') ADVANCE(131);
      END_STATE();
    case 112:
      if (lookahead == 'a') ADVANCE(156);
      END_STATE();
    case 113:
      if (lookahead == 'c') ADVANCE(158);
      END_STATE();
    case 114:
      if (lookahead == 'd') ADVANCE(40);
      END_STATE();
    case 115:
      if (lookahead == 'e') ADVANCE(114);
      END_STATE();
    case 116:
      if (lookahead == 'e') ADVANCE(145);
      END_STATE();
    case 117:
      if (lookahead == 'e') ADVANCE(146);
      END_STATE();
    case 118:
      if (lookahead == 'e') ADVANCE(147);
      END_STATE();
    case 119:
      if (lookahead == 'e') ADVANCE(123);
      END_STATE();
    case 120:
      if (lookahead == 'g') ADVANCE(116);
      END_STATE();
    case 121:
      if (lookahead == 'g') ADVANCE(207);
      END_STATE();
    case 122:
      if (lookahead == 'g') ADVANCE(133);
      END_STATE();
    case 123:
      if (lookahead == 'g') ADVANCE(118);
      END_STATE();
    case 124:
      if (lookahead == 'i') ADVANCE(151);
      if (lookahead == 'o') ADVANCE(139);
      END_STATE();
    case 125:
      if (lookahead == 'i') ADVANCE(122);
      END_STATE();
    case 126:
      if (lookahead == 'i') ADVANCE(136);
      END_STATE();
    case 127:
      if (lookahead == 'k') ADVANCE(135);
      if (lookahead == 's') ADVANCE(125);
      END_STATE();
    case 128:
      if (lookahead == 'l') ADVANCE(217);
      END_STATE();
    case 129:
      if (lookahead == 'l') ADVANCE(141);
      END_STATE();
    case 130:
      if (lookahead == 'l') ADVANCE(142);
      END_STATE();
    case 131:
      if (lookahead == 'n') ADVANCE(215);
      END_STATE();
    case 132:
      if (lookahead == 'n') ADVANCE(227);
      END_STATE();
    case 133:
      if (lookahead == 'n') ADVANCE(115);
      END_STATE();
    case 134:
      if (lookahead == 'n') ADVANCE(153);
      END_STATE();
    case 135:
      if (lookahead == 'n') ADVANCE(138);
      END_STATE();
    case 136:
      if (lookahead == 'n') ADVANCE(121);
      END_STATE();
    case 137:
      if (lookahead == 'n') ADVANCE(157);
      END_STATE();
    case 138:
      if (lookahead == 'o') ADVANCE(159);
      END_STATE();
    case 139:
      if (lookahead == 'o') ADVANCE(128);
      END_STATE();
    case 140:
      if (lookahead == 'o') ADVANCE(109);
      END_STATE();
    case 141:
      if (lookahead == 'o') ADVANCE(110);
      END_STATE();
    case 142:
      if (lookahead == 'o') ADVANCE(112);
      END_STATE();
    case 143:
      if (lookahead == 'r') ADVANCE(126);
      END_STATE();
    case 144:
      if (lookahead == 'r') ADVANCE(205);
      END_STATE();
    case 145:
      if (lookahead == 'r') ADVANCE(209);
      END_STATE();
    case 146:
      if (lookahead == 'r') ADVANCE(203);
      END_STATE();
    case 147:
      if (lookahead == 'r') ADVANCE(219);
      END_STATE();
    case 148:
      if (lookahead == 'r') ADVANCE(149);
      END_STATE();
    case 149:
      if (lookahead == 'r') ADVANCE(107);
      END_STATE();
    case 150:
      if (lookahead == 's') ADVANCE(233);
      END_STATE();
    case 151:
      if (lookahead == 't') ADVANCE(150);
      END_STATE();
    case 152:
      if (lookahead == 't') ADVANCE(211);
      END_STATE();
    case 153:
      if (lookahead == 't') ADVANCE(221);
      END_STATE();
    case 154:
      if (lookahead == 't') ADVANCE(213);
      END_STATE();
    case 155:
      if (lookahead == 't') ADVANCE(225);
      END_STATE();
    case 156:
      if (lookahead == 't') ADVANCE(223);
      END_STATE();
    case 157:
      if (lookahead == 't') ADVANCE(119);
      END_STATE();
    case 158:
      if (lookahead == 't') ADVANCE(117);
      END_STATE();
    case 159:
      if (lookahead == 'w') ADVANCE(132);
      END_STATE();
    case 160:
      if (lookahead == 'y') ADVANCE(229);
      END_STATE();
    case 161:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(168);
      END_STATE();
    case 162:
      if (eof) ADVANCE(163);
      ADVANCE_MAP(
        '#', 169,
        '(', 189,
        ')', 190,
        ',', 196,
        '-', 7,
        '.', 186,
        '/', 240,
        ':', 176,
        '<', 5,
        '=', 8,
        '>', 174,
        'C', 48,
        'E', 106,
        'F', 100,
        'I', 54,
        'O', 105,
        'P', 77,
        'S', 89,
        'V', 30,
        ']', 232,
        '|', 201,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(162);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(6);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(anon_sym_INCLUDE);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(sym_glob_pattern);
      if (lookahead == '*' ||
          ('.' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(165);
      END_STATE();
    case 166:
      ACCEPT_TOKEN(anon_sym_EXTERN);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(anon_sym_VERSION);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(sym_version);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(168);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(173);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(181);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(aux_sym_comment_token1);
      if (lookahead == '#') ADVANCE(170);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(172);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(173);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(aux_sym_comment_token1);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(173);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(sym_functional_intent);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(174);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(anon_sym_SYSTEM);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(anon_sym_CONTAINER);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(anon_sym_COMPONENT);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(aux_sym_c4_description_token1);
      if (lookahead == '#') ADVANCE(171);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(180);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '#') ADVANCE(181);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(aux_sym_c4_description_token1);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(181);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(anon_sym_CONNECTION);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(anon_sym_EQ_GT);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(anon_sym_DASH_GT);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(anon_sym_LT_DASH_GT);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(anon_sym_FUNCTION);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(anon_sym_FUNC);
      if (lookahead == 'T') ADVANCE(46);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(anon_sym_PROTOCOL);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(anon_sym_STRUCT);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(anon_sym_CLASS);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(anon_sym_EXTENDS);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(anon_sym_IMPLEMENTS);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(anon_sym_OVERRIDE);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(anon_sym_PUBLIC);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(anon_sym_PRIVATE);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(anon_sym_PROTECTED);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(anon_sym_PIPE);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(anon_sym_Character);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(anon_sym_Character);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(anon_sym_Char);
      if (lookahead == 'a') ADVANCE(113);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(anon_sym_Char);
      if (lookahead == 'a') ADVANCE(249);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(anon_sym_String);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(anon_sym_String);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(anon_sym_Integer);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(anon_sym_Integer);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(anon_sym_Int);
      if (lookahead == 'e') ADVANCE(120);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(anon_sym_Int);
      if (lookahead == 'e') ADVANCE(256);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(anon_sym_Float);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(anon_sym_Float);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(anon_sym_Boolean);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(anon_sym_Boolean);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(anon_sym_Bool);
      if (lookahead == 'e') ADVANCE(111);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(anon_sym_Bool);
      if (lookahead == 'e') ADVANCE(245);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(anon_sym_UnsignedInteger);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(anon_sym_UnsignedInteger);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(anon_sym_UInt);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(anon_sym_UInt);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(anon_sym_UnsignedFloat);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(anon_sym_UnsignedFloat);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(anon_sym_UFloat);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(anon_sym_UFloat);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(anon_sym_Unknown);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(anon_sym_Unknown);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(anon_sym_Array);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(anon_sym_Array);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(anon_sym_Bits);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(anon_sym_Bits);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '-') ADVANCE(9);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(sym_bit_width);
      if (lookahead == '.') ADVANCE(161);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(238);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(sym_bit_width);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(239);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(anon_sym_SLASH);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'F') ADVANCE(267);
      if (lookahead == 'I') ADVANCE(275);
      if (lookahead == 'n') ADVANCE(264);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'F') ADVANCE(268);
      if (lookahead == 'I') ADVANCE(276);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(300);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(283);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(269);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(293);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(294);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(295);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'c') ADVANCE(298);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'd') ADVANCE(242);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(284);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(285);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(286);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(259);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(252);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(208);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(271);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(254);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'h') ADVANCE(244);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(290);
      if (lookahead == 'o') ADVANCE(278);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(258);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(274);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'k') ADVANCE(273);
      if (lookahead == 's') ADVANCE(262);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(218);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(279);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(280);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(281);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(216);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(228);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(251);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(291);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(277);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(257);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(292);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(297);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(299);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(265);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(246);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(247);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(248);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(263);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(206);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(210);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(204);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(220);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(288);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(243);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(234);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(289);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(212);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(222);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(214);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(226);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(224);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(282);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 297:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(255);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(253);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 299:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'w') ADVANCE(270);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'y') ADVANCE(230);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(301);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 0},
  [2] = {.lex_state = 1},
  [3] = {.lex_state = 1},
  [4] = {.lex_state = 1},
  [5] = {.lex_state = 1},
  [6] = {.lex_state = 1},
  [7] = {.lex_state = 162},
  [8] = {.lex_state = 162},
  [9] = {.lex_state = 1},
  [10] = {.lex_state = 162},
  [11] = {.lex_state = 1},
  [12] = {.lex_state = 1},
  [13] = {.lex_state = 1},
  [14] = {.lex_state = 162},
  [15] = {.lex_state = 1},
  [16] = {.lex_state = 1},
  [17] = {.lex_state = 1},
  [18] = {.lex_state = 1},
  [19] = {.lex_state = 1},
  [20] = {.lex_state = 1},
  [21] = {.lex_state = 1},
  [22] = {.lex_state = 1},
  [23] = {.lex_state = 1},
  [24] = {.lex_state = 1},
  [25] = {.lex_state = 1},
  [26] = {.lex_state = 1},
  [27] = {.lex_state = 1},
  [28] = {.lex_state = 162},
  [29] = {.lex_state = 0},
  [30] = {.lex_state = 0},
  [31] = {.lex_state = 1},
  [32] = {.lex_state = 162},
  [33] = {.lex_state = 162},
  [34] = {.lex_state = 162},
  [35] = {.lex_state = 162},
  [36] = {.lex_state = 162},
  [37] = {.lex_state = 162},
  [38] = {.lex_state = 162},
  [39] = {.lex_state = 162},
  [40] = {.lex_state = 0},
  [41] = {.lex_state = 0},
  [42] = {.lex_state = 0},
  [43] = {.lex_state = 162},
  [44] = {.lex_state = 0},
  [45] = {.lex_state = 0},
  [46] = {.lex_state = 162},
  [47] = {.lex_state = 0},
  [48] = {.lex_state = 162},
  [49] = {.lex_state = 0},
  [50] = {.lex_state = 162},
  [51] = {.lex_state = 162},
  [52] = {.lex_state = 162},
  [53] = {.lex_state = 0},
  [54] = {.lex_state = 0},
  [55] = {.lex_state = 162},
  [56] = {.lex_state = 0},
  [57] = {.lex_state = 0},
  [58] = {.lex_state = 0},
  [59] = {.lex_state = 0},
  [60] = {.lex_state = 0},
  [61] = {.lex_state = 162},
  [62] = {.lex_state = 162},
  [63] = {.lex_state = 0},
  [64] = {.lex_state = 162},
  [65] = {.lex_state = 0},
  [66] = {.lex_state = 162},
  [67] = {.lex_state = 162},
  [68] = {.lex_state = 162},
  [69] = {.lex_state = 0},
  [70] = {.lex_state = 162},
  [71] = {.lex_state = 0},
  [72] = {.lex_state = 162},
  [73] = {.lex_state = 162},
  [74] = {.lex_state = 162},
  [75] = {.lex_state = 162},
  [76] = {.lex_state = 162},
  [77] = {.lex_state = 162},
  [78] = {.lex_state = 0},
  [79] = {.lex_state = 0},
  [80] = {.lex_state = 162},
  [81] = {.lex_state = 162},
  [82] = {.lex_state = 0},
  [83] = {.lex_state = 162},
  [84] = {.lex_state = 162},
  [85] = {.lex_state = 162},
  [86] = {.lex_state = 0},
  [87] = {.lex_state = 0},
  [88] = {.lex_state = 0},
  [89] = {.lex_state = 0},
  [90] = {.lex_state = 162},
  [91] = {.lex_state = 162},
  [92] = {.lex_state = 162},
  [93] = {.lex_state = 162},
  [94] = {.lex_state = 0},
  [95] = {.lex_state = 0},
  [96] = {.lex_state = 0},
  [97] = {.lex_state = 162},
  [98] = {.lex_state = 162},
  [99] = {.lex_state = 162},
  [100] = {.lex_state = 0},
  [101] = {.lex_state = 0},
  [102] = {.lex_state = 0},
  [103] = {.lex_state = 162},
  [104] = {.lex_state = 0},
  [105] = {.lex_state = 0},
  [106] = {.lex_state = 0},
  [107] = {.lex_state = 162},
  [108] = {.lex_state = 0},
  [109] = {.lex_state = 162},
  [110] = {.lex_state = 0},
  [111] = {.lex_state = 162},
  [112] = {.lex_state = 0},
  [113] = {.lex_state = 0},
  [114] = {.lex_state = 162},
  [115] = {.lex_state = 162},
  [116] = {.lex_state = 0},
  [117] = {.lex_state = 162},
  [118] = {.lex_state = 162},
  [119] = {.lex_state = 0},
  [120] = {.lex_state = 0},
  [121] = {.lex_state = 0},
  [122] = {.lex_state = 0},
  [123] = {.lex_state = 0},
  [124] = {.lex_state = 0},
  [125] = {.lex_state = 0},
  [126] = {.lex_state = 0},
  [127] = {.lex_state = 0},
  [128] = {.lex_state = 0},
  [129] = {.lex_state = 1},
  [130] = {.lex_state = 0},
  [131] = {.lex_state = 2},
  [132] = {.lex_state = 2},
  [133] = {.lex_state = 0},
  [134] = {.lex_state = 0},
  [135] = {.lex_state = 2},
  [136] = {.lex_state = 0},
  [137] = {.lex_state = 0},
  [138] = {.lex_state = 0},
  [139] = {.lex_state = 0},
  [140] = {.lex_state = 0},
  [141] = {.lex_state = 2},
  [142] = {.lex_state = 2},
  [143] = {.lex_state = 2},
  [144] = {.lex_state = 2},
  [145] = {.lex_state = 2},
  [146] = {.lex_state = 0},
  [147] = {.lex_state = 2},
  [148] = {.lex_state = 0},
  [149] = {.lex_state = 0},
  [150] = {.lex_state = 0},
  [151] = {.lex_state = 0},
  [152] = {.lex_state = 0},
  [153] = {.lex_state = 0},
  [154] = {.lex_state = 2},
  [155] = {.lex_state = 2},
  [156] = {.lex_state = 0},
  [157] = {.lex_state = 0},
  [158] = {.lex_state = 0},
  [159] = {.lex_state = 2},
  [160] = {.lex_state = 0},
  [161] = {.lex_state = 0},
  [162] = {.lex_state = 0},
  [163] = {.lex_state = 2},
  [164] = {.lex_state = 0},
  [165] = {.lex_state = 0},
  [166] = {.lex_state = 0},
  [167] = {.lex_state = 0},
  [168] = {.lex_state = 2},
  [169] = {.lex_state = 0},
  [170] = {.lex_state = 0},
  [171] = {.lex_state = 172},
  [172] = {.lex_state = 0},
  [173] = {.lex_state = 4},
  [174] = {.lex_state = 0},
  [175] = {.lex_state = 3},
  [176] = {.lex_state = 2},
  [177] = {.lex_state = 2},
  [178] = {.lex_state = 1},
  [179] = {.lex_state = 2},
  [180] = {.lex_state = 0},
  [181] = {.lex_state = 0},
  [182] = {.lex_state = 2},
  [183] = {.lex_state = 0},
  [184] = {.lex_state = 0},
  [185] = {.lex_state = 0},
  [186] = {.lex_state = 2},
  [187] = {.lex_state = 0},
  [188] = {.lex_state = 0},
  [189] = {.lex_state = 0},
  [190] = {.lex_state = 2},
  [191] = {.lex_state = 1},
  [192] = {.lex_state = 0},
  [193] = {.lex_state = 2},
  [194] = {.lex_state = 0},
  [195] = {.lex_state = 2},
  [196] = {.lex_state = 2},
  [197] = {.lex_state = 2},
  [198] = {.lex_state = 162},
  [199] = {(TSStateId)(-1)},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [sym_comment] = STATE(0),
    [ts_builtin_sym_end] = ACTIONS(1),
    [anon_sym_INCLUDE] = ACTIONS(1),
    [anon_sym_EXTERN] = ACTIONS(1),
    [anon_sym_VERSION] = ACTIONS(1),
    [sym_version] = ACTIONS(1),
    [anon_sym_POUND] = ACTIONS(3),
    [sym_functional_intent] = ACTIONS(1),
    [anon_sym_SYSTEM] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_CONTAINER] = ACTIONS(1),
    [anon_sym_COMPONENT] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [anon_sym_CONNECTION] = ACTIONS(1),
    [anon_sym_EQ_GT] = ACTIONS(1),
    [anon_sym_DASH_GT] = ACTIONS(1),
    [anon_sym_LT_DASH_GT] = ACTIONS(1),
    [anon_sym_DOT] = ACTIONS(1),
    [anon_sym_FUNCTION] = ACTIONS(1),
    [anon_sym_FUNC] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_PROTOCOL] = ACTIONS(1),
    [anon_sym_STRUCT] = ACTIONS(1),
    [anon_sym_CLASS] = ACTIONS(1),
    [anon_sym_EXTENDS] = ACTIONS(1),
    [anon_sym_IMPLEMENTS] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_OVERRIDE] = ACTIONS(1),
    [anon_sym_PUBLIC] = ACTIONS(1),
    [anon_sym_PRIVATE] = ACTIONS(1),
    [anon_sym_PROTECTED] = ACTIONS(1),
    [anon_sym_PIPE] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [anon_sym_Character] = ACTIONS(1),
    [anon_sym_Char] = ACTIONS(1),
    [anon_sym_String] = ACTIONS(1),
    [anon_sym_Integer] = ACTIONS(1),
    [anon_sym_Int] = ACTIONS(1),
    [anon_sym_Float] = ACTIONS(1),
    [anon_sym_Boolean] = ACTIONS(1),
    [anon_sym_Bool] = ACTIONS(1),
    [anon_sym_UnsignedInteger] = ACTIONS(1),
    [anon_sym_UInt] = ACTIONS(1),
    [anon_sym_UnsignedFloat] = ACTIONS(1),
    [anon_sym_UFloat] = ACTIONS(1),
    [anon_sym_Unknown] = ACTIONS(1),
    [anon_sym_Array] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_Bits] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [sym_bit_width] = ACTIONS(1),
    [anon_sym_SLASH] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(187),
    [sym__statement] = STATE(126),
    [sym_include_declaration] = STATE(127),
    [sym_extern] = STATE(127),
    [sym_version_declaration] = STATE(127),
    [sym_comment] = STATE(1),
    [sym_system_declaration] = STATE(127),
    [sym_connection_declaration] = STATE(127),
    [sym_function_declaration] = STATE(127),
    [sym_protocol_declaration] = STATE(127),
    [sym_struct_declaration] = STATE(127),
    [sym_class_declaration] = STATE(127),
    [aux_sym_source_file_repeat1] = STATE(29),
    [ts_builtin_sym_end] = ACTIONS(5),
    [anon_sym_INCLUDE] = ACTIONS(7),
    [anon_sym_EXTERN] = ACTIONS(9),
    [anon_sym_VERSION] = ACTIONS(11),
    [anon_sym_POUND] = ACTIONS(3),
    [anon_sym_SYSTEM] = ACTIONS(13),
    [anon_sym_CONNECTION] = ACTIONS(15),
    [anon_sym_FUNCTION] = ACTIONS(17),
    [anon_sym_FUNC] = ACTIONS(19),
    [anon_sym_PROTOCOL] = ACTIONS(21),
    [anon_sym_STRUCT] = ACTIONS(23),
    [anon_sym_CLASS] = ACTIONS(25),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 14,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(27), 1,
      anon_sym_RPAREN,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(37), 1,
      sym_identifier,
    STATE(2), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(134), 1,
      sym_parameter,
    STATE(150), 1,
      sym_type,
    STATE(167), 1,
      sym__parameter_list,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [59] = 14,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(37), 1,
      sym_identifier,
    ACTIONS(39), 1,
      anon_sym_RPAREN,
    STATE(3), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(134), 1,
      sym_parameter,
    STATE(150), 1,
      sym_type,
    STATE(183), 1,
      sym__parameter_list,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [118] = 14,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(37), 1,
      sym_identifier,
    ACTIONS(41), 1,
      anon_sym_RPAREN,
    STATE(4), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(134), 1,
      sym_parameter,
    STATE(150), 1,
      sym_type,
    STATE(166), 1,
      sym__parameter_list,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [177] = 14,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(37), 1,
      sym_identifier,
    ACTIONS(43), 1,
      anon_sym_RPAREN,
    STATE(5), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(134), 1,
      sym_parameter,
    STATE(150), 1,
      sym_type,
    STATE(170), 1,
      sym__parameter_list,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [236] = 14,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(37), 1,
      sym_identifier,
    ACTIONS(45), 1,
      anon_sym_RPAREN,
    STATE(6), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(134), 1,
      sym_parameter,
    STATE(150), 1,
      sym_type,
    STATE(164), 1,
      sym__parameter_list,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [295] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(49), 1,
      anon_sym_FUNC,
    ACTIONS(51), 1,
      anon_sym_SLASH,
    STATE(7), 1,
      sym_comment,
    STATE(8), 1,
      aux_sym_path_repeat1,
    ACTIONS(47), 23,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_COLON,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_EXTENDS,
      anon_sym_IMPLEMENTS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_PIPE,
      anon_sym_RBRACK,
  [336] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(55), 1,
      anon_sym_FUNC,
    ACTIONS(57), 1,
      anon_sym_SLASH,
    STATE(8), 2,
      sym_comment,
      aux_sym_path_repeat1,
    ACTIONS(53), 23,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_COLON,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_EXTENDS,
      anon_sym_IMPLEMENTS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_PIPE,
      anon_sym_RBRACK,
  [375] = 12,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(37), 1,
      sym_identifier,
    STATE(9), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(150), 1,
      sym_type,
    STATE(151), 1,
      sym_parameter,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [428] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(51), 1,
      anon_sym_SLASH,
    ACTIONS(62), 1,
      anon_sym_FUNC,
    STATE(7), 1,
      aux_sym_path_repeat1,
    STATE(10), 1,
      sym_comment,
    ACTIONS(60), 23,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_COLON,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_EXTENDS,
      anon_sym_IMPLEMENTS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_PIPE,
      anon_sym_RBRACK,
  [469] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(11), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(156), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [519] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(12), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(36), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [569] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(13), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(194), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [619] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(55), 1,
      anon_sym_FUNC,
    STATE(14), 1,
      sym_comment,
    ACTIONS(53), 24,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_COLON,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_EXTENDS,
      anon_sym_IMPLEMENTS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_PIPE,
      anon_sym_RBRACK,
      anon_sym_SLASH,
  [655] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(15), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(109), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [705] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(16), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(115), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [755] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(17), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(108), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [805] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(18), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(105), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [855] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(19), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(102), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [905] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(20), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(100), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [955] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(21), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(83), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [1005] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(22), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(84), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [1055] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(23), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(70), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [1105] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(24), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(77), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [1155] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(25), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(93), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [1205] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(26), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(72), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [1255] = 11,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(29), 1,
      anon_sym_QMARK,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(27), 1,
      sym_comment,
    STATE(28), 1,
      sym_path,
    STATE(75), 1,
      sym_type,
    STATE(37), 2,
      sym_union_type,
      sym_optional_type,
    STATE(32), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [1305] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(62), 1,
      anon_sym_FUNC,
    STATE(28), 1,
      sym_comment,
    ACTIONS(60), 23,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_COLON,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_EXTENDS,
      anon_sym_IMPLEMENTS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_PIPE,
      anon_sym_RBRACK,
  [1340] = 16,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(7), 1,
      anon_sym_INCLUDE,
    ACTIONS(9), 1,
      anon_sym_EXTERN,
    ACTIONS(11), 1,
      anon_sym_VERSION,
    ACTIONS(13), 1,
      anon_sym_SYSTEM,
    ACTIONS(15), 1,
      anon_sym_CONNECTION,
    ACTIONS(17), 1,
      anon_sym_FUNCTION,
    ACTIONS(19), 1,
      anon_sym_FUNC,
    ACTIONS(21), 1,
      anon_sym_PROTOCOL,
    ACTIONS(23), 1,
      anon_sym_STRUCT,
    ACTIONS(25), 1,
      anon_sym_CLASS,
    ACTIONS(66), 1,
      ts_builtin_sym_end,
    STATE(29), 1,
      sym_comment,
    STATE(30), 1,
      aux_sym_source_file_repeat1,
    STATE(126), 1,
      sym__statement,
    STATE(127), 9,
      sym_include_declaration,
      sym_extern,
      sym_version_declaration,
      sym_system_declaration,
      sym_connection_declaration,
      sym_function_declaration,
      sym_protocol_declaration,
      sym_struct_declaration,
      sym_class_declaration,
  [1397] = 15,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(68), 1,
      ts_builtin_sym_end,
    ACTIONS(70), 1,
      anon_sym_INCLUDE,
    ACTIONS(73), 1,
      anon_sym_EXTERN,
    ACTIONS(76), 1,
      anon_sym_VERSION,
    ACTIONS(79), 1,
      anon_sym_SYSTEM,
    ACTIONS(82), 1,
      anon_sym_CONNECTION,
    ACTIONS(85), 1,
      anon_sym_FUNCTION,
    ACTIONS(88), 1,
      anon_sym_FUNC,
    ACTIONS(91), 1,
      anon_sym_PROTOCOL,
    ACTIONS(94), 1,
      anon_sym_STRUCT,
    ACTIONS(97), 1,
      anon_sym_CLASS,
    STATE(126), 1,
      sym__statement,
    STATE(30), 2,
      sym_comment,
      aux_sym_source_file_repeat1,
    STATE(127), 9,
      sym_include_declaration,
      sym_extern,
      sym_version_declaration,
      sym_system_declaration,
      sym_connection_declaration,
      sym_function_declaration,
      sym_protocol_declaration,
      sym_struct_declaration,
      sym_class_declaration,
  [1452] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(33), 1,
      anon_sym_Array,
    ACTIONS(35), 1,
      anon_sym_Bits,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(31), 1,
      sym_comment,
    STATE(38), 4,
      sym_simple_type,
      sym_array_type,
      sym_bits_type,
      sym_contextual_name,
    ACTIONS(31), 13,
      anon_sym_Character,
      anon_sym_Char,
      anon_sym_String,
      anon_sym_Integer,
      anon_sym_Int,
      anon_sym_Float,
      anon_sym_Boolean,
      anon_sym_Bool,
      anon_sym_UnsignedInteger,
      anon_sym_UInt,
      anon_sym_UnsignedFloat,
      anon_sym_UFloat,
      anon_sym_Unknown,
  [1492] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(102), 1,
      anon_sym_FUNC,
    ACTIONS(104), 1,
      anon_sym_PIPE,
    STATE(32), 1,
      sym_comment,
    ACTIONS(100), 18,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_RBRACK,
  [1525] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(108), 1,
      anon_sym_FUNC,
    STATE(33), 1,
      sym_comment,
    ACTIONS(106), 19,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_PIPE,
      anon_sym_RBRACK,
  [1556] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(112), 1,
      anon_sym_FUNC,
    STATE(34), 1,
      sym_comment,
    ACTIONS(110), 19,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_PIPE,
      anon_sym_RBRACK,
  [1587] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(116), 1,
      anon_sym_FUNC,
    STATE(35), 1,
      sym_comment,
    ACTIONS(114), 19,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_PIPE,
      anon_sym_RBRACK,
  [1618] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(120), 1,
      anon_sym_FUNC,
    STATE(36), 1,
      sym_comment,
    ACTIONS(118), 18,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_RBRACK,
  [1648] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(102), 1,
      anon_sym_FUNC,
    STATE(37), 1,
      sym_comment,
    ACTIONS(100), 18,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_RBRACK,
  [1678] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(124), 1,
      anon_sym_FUNC,
    STATE(38), 1,
      sym_comment,
    ACTIONS(122), 18,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_RPAREN,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_COMMA,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
      anon_sym_RBRACK,
  [1708] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(128), 1,
      anon_sym_DOT,
    ACTIONS(130), 1,
      anon_sym_FUNC,
    STATE(39), 1,
      sym_comment,
    STATE(43), 1,
      aux_sym_c4_path_repeat1,
    ACTIONS(126), 15,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_CONNECTION,
      anon_sym_EQ_GT,
      anon_sym_DASH_GT,
      anon_sym_LT_DASH_GT,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [1741] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(134), 1,
      anon_sym_FUNC,
    ACTIONS(136), 1,
      anon_sym_OVERRIDE,
    STATE(101), 1,
      sym_class_member,
    STATE(177), 1,
      sym_visibility,
    STATE(40), 2,
      sym_comment,
      aux_sym_class_declaration_repeat1,
    ACTIONS(139), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(132), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [1778] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(144), 1,
      anon_sym_FUNC,
    ACTIONS(146), 1,
      anon_sym_OVERRIDE,
    STATE(41), 1,
      sym_comment,
    STATE(44), 1,
      aux_sym_class_declaration_repeat1,
    STATE(101), 1,
      sym_class_member,
    STATE(177), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(142), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [1817] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(146), 1,
      anon_sym_OVERRIDE,
    ACTIONS(152), 1,
      anon_sym_FUNC,
    STATE(42), 1,
      sym_comment,
    STATE(45), 1,
      aux_sym_class_declaration_repeat1,
    STATE(101), 1,
      sym_class_member,
    STATE(177), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(150), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [1856] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(128), 1,
      anon_sym_DOT,
    ACTIONS(156), 1,
      anon_sym_FUNC,
    STATE(43), 1,
      sym_comment,
    STATE(50), 1,
      aux_sym_c4_path_repeat1,
    ACTIONS(154), 15,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_CONNECTION,
      anon_sym_EQ_GT,
      anon_sym_DASH_GT,
      anon_sym_LT_DASH_GT,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [1889] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(146), 1,
      anon_sym_OVERRIDE,
    ACTIONS(160), 1,
      anon_sym_FUNC,
    STATE(40), 1,
      aux_sym_class_declaration_repeat1,
    STATE(44), 1,
      sym_comment,
    STATE(101), 1,
      sym_class_member,
    STATE(177), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(158), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [1928] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(146), 1,
      anon_sym_OVERRIDE,
    ACTIONS(164), 1,
      anon_sym_FUNC,
    STATE(40), 1,
      aux_sym_class_declaration_repeat1,
    STATE(45), 1,
      sym_comment,
    STATE(101), 1,
      sym_class_member,
    STATE(177), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(162), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [1967] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(170), 1,
      anon_sym_COLON,
    ACTIONS(172), 1,
      anon_sym_FUNC,
    STATE(46), 1,
      sym_comment,
    STATE(64), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(166), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2002] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(146), 1,
      anon_sym_OVERRIDE,
    ACTIONS(176), 1,
      anon_sym_FUNC,
    STATE(47), 1,
      sym_comment,
    STATE(49), 1,
      aux_sym_class_declaration_repeat1,
    STATE(101), 1,
      sym_class_member,
    STATE(177), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(174), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2041] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(180), 1,
      anon_sym_COLON,
    ACTIONS(182), 1,
      anon_sym_FUNC,
    STATE(48), 1,
      sym_comment,
    STATE(68), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(178), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2076] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(146), 1,
      anon_sym_OVERRIDE,
    ACTIONS(186), 1,
      anon_sym_FUNC,
    STATE(40), 1,
      aux_sym_class_declaration_repeat1,
    STATE(49), 1,
      sym_comment,
    STATE(101), 1,
      sym_class_member,
    STATE(177), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(184), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2115] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(190), 1,
      anon_sym_DOT,
    ACTIONS(193), 1,
      anon_sym_FUNC,
    STATE(50), 2,
      sym_comment,
      aux_sym_c4_path_repeat1,
    ACTIONS(188), 15,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_CONNECTION,
      anon_sym_EQ_GT,
      anon_sym_DASH_GT,
      anon_sym_LT_DASH_GT,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2146] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(197), 1,
      anon_sym_COLON,
    ACTIONS(199), 1,
      anon_sym_FUNC,
    STATE(51), 1,
      sym_comment,
    STATE(73), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(195), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2181] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(203), 1,
      anon_sym_COLON,
    ACTIONS(205), 1,
      anon_sym_FUNC,
    STATE(52), 1,
      sym_comment,
    STATE(99), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(201), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2215] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(209), 1,
      anon_sym_COMPONENT,
    ACTIONS(211), 1,
      anon_sym_CONNECTION,
    ACTIONS(214), 1,
      anon_sym_FUNC,
    STATE(53), 1,
      sym_comment,
    STATE(60), 1,
      aux_sym_container_declaration_repeat1,
    STATE(113), 1,
      sym__container_member,
    STATE(112), 2,
      sym_component_declaration,
      sym_connection_shorthand,
    ACTIONS(207), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2253] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(218), 1,
      anon_sym_FUNC,
    STATE(54), 1,
      sym_comment,
    STATE(65), 1,
      aux_sym_struct_declaration_repeat1,
    STATE(104), 1,
      sym_struct_member,
    STATE(193), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(216), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2289] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(222), 1,
      anon_sym_COLON,
    ACTIONS(224), 1,
      anon_sym_FUNC,
    STATE(55), 1,
      sym_comment,
    STATE(91), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(220), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2323] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(228), 1,
      anon_sym_FUNC,
    STATE(104), 1,
      sym_struct_member,
    STATE(193), 1,
      sym_visibility,
    STATE(56), 2,
      sym_comment,
      aux_sym_struct_declaration_repeat1,
    ACTIONS(230), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(226), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2357] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(209), 1,
      anon_sym_COMPONENT,
    ACTIONS(235), 1,
      anon_sym_CONNECTION,
    ACTIONS(238), 1,
      anon_sym_FUNC,
    STATE(57), 1,
      sym_comment,
    STATE(69), 1,
      aux_sym_container_declaration_repeat1,
    STATE(113), 1,
      sym__container_member,
    STATE(112), 2,
      sym_component_declaration,
      sym_connection_shorthand,
    ACTIONS(233), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2395] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(242), 1,
      anon_sym_FUNC,
    STATE(58), 1,
      sym_comment,
    STATE(63), 1,
      aux_sym_protocol_declaration_repeat1,
    STATE(106), 1,
      sym_protocol_member,
    STATE(186), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(240), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2431] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(246), 1,
      anon_sym_COMPONENT,
    ACTIONS(249), 1,
      anon_sym_CONNECTION,
    ACTIONS(252), 1,
      anon_sym_FUNC,
    STATE(113), 1,
      sym__container_member,
    STATE(59), 2,
      sym_comment,
      aux_sym_container_declaration_repeat1,
    STATE(112), 2,
      sym_component_declaration,
      sym_connection_shorthand,
    ACTIONS(244), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2467] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(209), 1,
      anon_sym_COMPONENT,
    ACTIONS(256), 1,
      anon_sym_CONNECTION,
    ACTIONS(259), 1,
      anon_sym_FUNC,
    STATE(59), 1,
      aux_sym_container_declaration_repeat1,
    STATE(60), 1,
      sym_comment,
    STATE(113), 1,
      sym__container_member,
    STATE(112), 2,
      sym_component_declaration,
      sym_connection_shorthand,
    ACTIONS(254), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2505] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(263), 1,
      anon_sym_COLON,
    ACTIONS(265), 1,
      anon_sym_FUNC,
    STATE(61), 1,
      sym_comment,
    STATE(81), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(261), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2539] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(269), 1,
      anon_sym_COLON,
    ACTIONS(271), 1,
      anon_sym_FUNC,
    STATE(62), 1,
      sym_comment,
    STATE(85), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(267), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2573] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(275), 1,
      anon_sym_FUNC,
    STATE(63), 1,
      sym_comment,
    STATE(71), 1,
      aux_sym_protocol_declaration_repeat1,
    STATE(106), 1,
      sym_protocol_member,
    STATE(186), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(273), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2609] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(182), 1,
      anon_sym_FUNC,
    STATE(64), 1,
      sym_comment,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(178), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2641] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(279), 1,
      anon_sym_FUNC,
    STATE(56), 1,
      aux_sym_struct_declaration_repeat1,
    STATE(65), 1,
      sym_comment,
    STATE(104), 1,
      sym_struct_member,
    STATE(193), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(277), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2677] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(193), 1,
      anon_sym_FUNC,
    STATE(66), 1,
      sym_comment,
    ACTIONS(188), 16,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_CONNECTION,
      anon_sym_EQ_GT,
      anon_sym_DASH_GT,
      anon_sym_LT_DASH_GT,
      anon_sym_DOT,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2705] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(283), 1,
      sym_functional_intent,
    ACTIONS(286), 1,
      anon_sym_FUNC,
    STATE(67), 2,
      sym_comment,
      aux_sym_function_declaration_repeat1,
    ACTIONS(281), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2735] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(199), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(68), 1,
      sym_comment,
    ACTIONS(195), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2767] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(209), 1,
      anon_sym_COMPONENT,
    ACTIONS(211), 1,
      anon_sym_CONNECTION,
    ACTIONS(214), 1,
      anon_sym_FUNC,
    STATE(59), 1,
      aux_sym_container_declaration_repeat1,
    STATE(69), 1,
      sym_comment,
    STATE(113), 1,
      sym__container_member,
    STATE(112), 2,
      sym_component_declaration,
      sym_connection_shorthand,
    ACTIONS(207), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2805] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(199), 1,
      anon_sym_FUNC,
    STATE(70), 1,
      sym_comment,
    STATE(73), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(195), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2837] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(290), 1,
      anon_sym_FUNC,
    STATE(106), 1,
      sym_protocol_member,
    STATE(186), 1,
      sym_visibility,
    STATE(71), 2,
      sym_comment,
      aux_sym_protocol_declaration_repeat1,
    ACTIONS(292), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
    ACTIONS(288), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [2871] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(297), 1,
      anon_sym_FUNC,
    STATE(72), 1,
      sym_comment,
    STATE(74), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(295), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2903] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(297), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(73), 1,
      sym_comment,
    ACTIONS(295), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2935] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(301), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(74), 1,
      sym_comment,
    ACTIONS(299), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2967] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(301), 1,
      anon_sym_FUNC,
    STATE(75), 1,
      sym_comment,
    STATE(76), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(299), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [2999] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(305), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(76), 1,
      sym_comment,
    ACTIONS(303), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3031] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(309), 1,
      anon_sym_FUNC,
    STATE(77), 1,
      sym_comment,
    STATE(98), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(307), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3062] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(313), 1,
      anon_sym_CONTAINER,
    ACTIONS(315), 1,
      anon_sym_CONNECTION,
    ACTIONS(318), 1,
      anon_sym_FUNC,
    STATE(78), 1,
      sym_comment,
    STATE(86), 1,
      aux_sym_system_declaration_repeat1,
    STATE(120), 1,
      sym__system_member,
    STATE(121), 2,
      sym_container_declaration,
      sym_connection_shorthand,
    ACTIONS(311), 9,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3099] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(313), 1,
      anon_sym_CONTAINER,
    ACTIONS(322), 1,
      anon_sym_CONNECTION,
    ACTIONS(325), 1,
      anon_sym_FUNC,
    STATE(78), 1,
      aux_sym_system_declaration_repeat1,
    STATE(79), 1,
      sym_comment,
    STATE(120), 1,
      sym__system_member,
    STATE(121), 2,
      sym_container_declaration,
      sym_connection_shorthand,
    ACTIONS(320), 9,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3136] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(329), 1,
      anon_sym_FUNC,
    STATE(80), 1,
      sym_comment,
    ACTIONS(327), 15,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      sym_functional_intent,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3163] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(333), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(81), 1,
      sym_comment,
    ACTIONS(331), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3194] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(337), 1,
      anon_sym_CONNECTION,
    ACTIONS(340), 1,
      anon_sym_FUNC,
    STATE(82), 1,
      sym_comment,
    STATE(88), 1,
      aux_sym_component_declaration_repeat1,
    STATE(116), 1,
      sym_connection_shorthand,
    STATE(119), 1,
      sym__component_member,
    ACTIONS(335), 11,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3229] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(333), 1,
      anon_sym_FUNC,
    STATE(83), 1,
      sym_comment,
    STATE(90), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(331), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3260] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(344), 1,
      anon_sym_FUNC,
    STATE(84), 1,
      sym_comment,
    STATE(92), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(342), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3291] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(344), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(85), 1,
      sym_comment,
    ACTIONS(342), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3322] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(348), 1,
      anon_sym_CONTAINER,
    ACTIONS(351), 1,
      anon_sym_CONNECTION,
    ACTIONS(354), 1,
      anon_sym_FUNC,
    STATE(120), 1,
      sym__system_member,
    STATE(86), 2,
      sym_comment,
      aux_sym_system_declaration_repeat1,
    STATE(121), 2,
      sym_container_declaration,
      sym_connection_shorthand,
    ACTIONS(346), 9,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3357] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(313), 1,
      anon_sym_CONTAINER,
    ACTIONS(358), 1,
      anon_sym_CONNECTION,
    ACTIONS(361), 1,
      anon_sym_FUNC,
    STATE(87), 1,
      sym_comment,
    STATE(94), 1,
      aux_sym_system_declaration_repeat1,
    STATE(120), 1,
      sym__system_member,
    STATE(121), 2,
      sym_container_declaration,
      sym_connection_shorthand,
    ACTIONS(356), 9,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3394] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(365), 1,
      anon_sym_CONNECTION,
    ACTIONS(368), 1,
      anon_sym_FUNC,
    STATE(88), 1,
      sym_comment,
    STATE(95), 1,
      aux_sym_component_declaration_repeat1,
    STATE(116), 1,
      sym_connection_shorthand,
    STATE(119), 1,
      sym__component_member,
    ACTIONS(363), 11,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3429] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(365), 1,
      anon_sym_CONNECTION,
    ACTIONS(368), 1,
      anon_sym_FUNC,
    STATE(89), 1,
      sym_comment,
    STATE(96), 1,
      aux_sym_component_declaration_repeat1,
    STATE(116), 1,
      sym_connection_shorthand,
    STATE(119), 1,
      sym__component_member,
    ACTIONS(363), 11,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3464] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(309), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(90), 1,
      sym_comment,
    ACTIONS(307), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3495] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(265), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(91), 1,
      sym_comment,
    ACTIONS(261), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3526] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(372), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(92), 1,
      sym_comment,
    ACTIONS(370), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3557] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(372), 1,
      anon_sym_FUNC,
    STATE(93), 1,
      sym_comment,
    STATE(97), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(370), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3588] = 9,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(313), 1,
      anon_sym_CONTAINER,
    ACTIONS(322), 1,
      anon_sym_CONNECTION,
    ACTIONS(325), 1,
      anon_sym_FUNC,
    STATE(86), 1,
      aux_sym_system_declaration_repeat1,
    STATE(94), 1,
      sym_comment,
    STATE(120), 1,
      sym__system_member,
    STATE(121), 2,
      sym_container_declaration,
      sym_connection_shorthand,
    ACTIONS(320), 9,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3625] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(376), 1,
      anon_sym_CONNECTION,
    ACTIONS(379), 1,
      anon_sym_FUNC,
    STATE(116), 1,
      sym_connection_shorthand,
    STATE(119), 1,
      sym__component_member,
    STATE(95), 2,
      sym_comment,
      aux_sym_component_declaration_repeat1,
    ACTIONS(374), 11,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3658] = 8,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(383), 1,
      anon_sym_CONNECTION,
    ACTIONS(386), 1,
      anon_sym_FUNC,
    STATE(95), 1,
      aux_sym_component_declaration_repeat1,
    STATE(96), 1,
      sym_comment,
    STATE(116), 1,
      sym_connection_shorthand,
    STATE(119), 1,
      sym__component_member,
    ACTIONS(381), 11,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3693] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(390), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(97), 1,
      sym_comment,
    ACTIONS(388), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3724] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(394), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(98), 1,
      sym_comment,
    ACTIONS(392), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3755] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(271), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(99), 1,
      sym_comment,
    ACTIONS(267), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3786] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(172), 1,
      anon_sym_FUNC,
    STATE(100), 1,
      sym_comment,
    ACTIONS(166), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3812] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(398), 1,
      anon_sym_FUNC,
    STATE(101), 1,
      sym_comment,
    ACTIONS(396), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3838] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(182), 1,
      anon_sym_FUNC,
    STATE(102), 1,
      sym_comment,
    ACTIONS(178), 14,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_OVERRIDE,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3864] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(402), 1,
      anon_sym_COLON,
    ACTIONS(404), 1,
      anon_sym_FUNC,
    STATE(103), 1,
      sym_comment,
    STATE(111), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(400), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [3895] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(408), 1,
      anon_sym_FUNC,
    STATE(104), 1,
      sym_comment,
    ACTIONS(406), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3920] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(224), 1,
      anon_sym_FUNC,
    STATE(105), 1,
      sym_comment,
    ACTIONS(220), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3945] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(412), 1,
      anon_sym_FUNC,
    STATE(106), 1,
      sym_comment,
    ACTIONS(410), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [3970] = 7,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(416), 1,
      anon_sym_COLON,
    ACTIONS(418), 1,
      anon_sym_FUNC,
    STATE(107), 1,
      sym_comment,
    STATE(117), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(414), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4001] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(205), 1,
      anon_sym_FUNC,
    STATE(108), 1,
      sym_comment,
    ACTIONS(201), 13,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [4026] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(422), 1,
      anon_sym_FUNC,
    STATE(109), 1,
      sym_comment,
    STATE(114), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(420), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4054] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(426), 1,
      anon_sym_FUNC,
    STATE(110), 1,
      sym_comment,
    ACTIONS(424), 12,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4078] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(422), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(111), 1,
      sym_comment,
    ACTIONS(420), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4106] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(430), 1,
      anon_sym_FUNC,
    STATE(112), 1,
      sym_comment,
    ACTIONS(428), 12,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4130] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(434), 1,
      anon_sym_FUNC,
    STATE(113), 1,
      sym_comment,
    ACTIONS(432), 12,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4154] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(438), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(114), 1,
      sym_comment,
    ACTIONS(436), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4182] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(438), 1,
      anon_sym_FUNC,
    STATE(115), 1,
      sym_comment,
    STATE(118), 1,
      aux_sym_function_declaration_repeat1,
    ACTIONS(436), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4210] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(442), 1,
      anon_sym_FUNC,
    STATE(116), 1,
      sym_comment,
    ACTIONS(440), 12,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4234] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(404), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(117), 1,
      sym_comment,
    ACTIONS(400), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4262] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(168), 1,
      sym_functional_intent,
    ACTIONS(446), 1,
      anon_sym_FUNC,
    STATE(67), 1,
      aux_sym_function_declaration_repeat1,
    STATE(118), 1,
      sym_comment,
    ACTIONS(444), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4290] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(450), 1,
      anon_sym_FUNC,
    STATE(119), 1,
      sym_comment,
    ACTIONS(448), 12,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_COMPONENT,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4314] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(454), 1,
      anon_sym_FUNC,
    STATE(120), 1,
      sym_comment,
    ACTIONS(452), 11,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4337] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(458), 1,
      anon_sym_FUNC,
    STATE(121), 1,
      sym_comment,
    ACTIONS(456), 11,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONTAINER,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4360] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(462), 1,
      anon_sym_FUNC,
    STATE(122), 1,
      sym_comment,
    ACTIONS(460), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4382] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(466), 1,
      anon_sym_FUNC,
    STATE(123), 1,
      sym_comment,
    ACTIONS(464), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4404] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(470), 1,
      anon_sym_FUNC,
    STATE(124), 1,
      sym_comment,
    ACTIONS(468), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4426] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(474), 1,
      anon_sym_FUNC,
    STATE(125), 1,
      sym_comment,
    ACTIONS(472), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4448] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(478), 1,
      anon_sym_FUNC,
    STATE(126), 1,
      sym_comment,
    ACTIONS(476), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4470] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(482), 1,
      anon_sym_FUNC,
    STATE(127), 1,
      sym_comment,
    ACTIONS(480), 10,
      ts_builtin_sym_end,
      anon_sym_INCLUDE,
      anon_sym_EXTERN,
      anon_sym_VERSION,
      anon_sym_SYSTEM,
      anon_sym_CONNECTION,
      anon_sym_FUNCTION,
      anon_sym_PROTOCOL,
      anon_sym_STRUCT,
      anon_sym_CLASS,
  [4492] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(51), 1,
      anon_sym_SLASH,
    ACTIONS(484), 1,
      anon_sym_COLON,
    STATE(7), 1,
      aux_sym_path_repeat1,
    STATE(128), 1,
      sym_comment,
    ACTIONS(60), 3,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_PIPE,
  [4513] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    STATE(129), 1,
      sym_comment,
    STATE(159), 1,
      sym_connection_arrow,
    ACTIONS(486), 3,
      anon_sym_EQ_GT,
      anon_sym_DASH_GT,
      anon_sym_LT_DASH_GT,
  [4528] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    STATE(130), 1,
      sym_comment,
    STATE(190), 1,
      sym_visibility,
    ACTIONS(148), 3,
      anon_sym_PUBLIC,
      anon_sym_PRIVATE,
      anon_sym_PROTECTED,
  [4543] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(488), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(131), 1,
      sym_comment,
    STATE(139), 1,
      sym_contextual_name,
    STATE(165), 1,
      sym_implements_list,
  [4562] = 6,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(488), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(132), 1,
      sym_comment,
    STATE(139), 1,
      sym_contextual_name,
    STATE(189), 1,
      sym_implements_list,
  [4581] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(490), 1,
      anon_sym_COLON,
    ACTIONS(492), 1,
      anon_sym_DQUOTE,
    STATE(133), 1,
      sym_comment,
    STATE(169), 1,
      sym_c4_description,
  [4597] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(494), 1,
      anon_sym_RPAREN,
    ACTIONS(496), 1,
      anon_sym_COMMA,
    STATE(134), 1,
      sym_comment,
    STATE(146), 1,
      aux_sym__parameter_list_repeat1,
  [4613] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(488), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(123), 1,
      sym_contextual_name,
    STATE(135), 1,
      sym_comment,
  [4629] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(498), 1,
      anon_sym_RPAREN,
    ACTIONS(500), 1,
      anon_sym_COMMA,
    STATE(136), 2,
      sym_comment,
      aux_sym__parameter_list_repeat1,
  [4643] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(492), 1,
      anon_sym_DQUOTE,
    ACTIONS(503), 1,
      anon_sym_COLON,
    STATE(137), 1,
      sym_comment,
    STATE(174), 1,
      sym_c4_description,
  [4659] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(505), 1,
      anon_sym_COLON,
    ACTIONS(507), 1,
      anon_sym_EXTENDS,
    ACTIONS(509), 1,
      anon_sym_IMPLEMENTS,
    STATE(138), 1,
      sym_comment,
  [4675] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(511), 1,
      anon_sym_COLON,
    ACTIONS(513), 1,
      anon_sym_COMMA,
    STATE(139), 1,
      sym_comment,
    STATE(149), 1,
      aux_sym_implements_list_repeat1,
  [4691] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(492), 1,
      anon_sym_DQUOTE,
    ACTIONS(515), 1,
      anon_sym_COLON,
    STATE(140), 1,
      sym_comment,
    STATE(185), 1,
      sym_c4_description,
  [4707] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(488), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(141), 1,
      sym_comment,
    STATE(184), 1,
      sym_contextual_name,
  [4723] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(488), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(142), 1,
      sym_comment,
    STATE(188), 1,
      sym_contextual_name,
  [4739] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(488), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(143), 1,
      sym_comment,
    STATE(153), 1,
      sym_contextual_name,
  [4755] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(488), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(138), 1,
      sym_contextual_name,
    STATE(144), 1,
      sym_comment,
  [4771] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(488), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(145), 1,
      sym_comment,
    STATE(192), 1,
      sym_contextual_name,
  [4787] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(496), 1,
      anon_sym_COMMA,
    ACTIONS(517), 1,
      anon_sym_RPAREN,
    STATE(136), 1,
      aux_sym__parameter_list_repeat1,
    STATE(146), 1,
      sym_comment,
  [4803] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(488), 1,
      sym_identifier,
    STATE(28), 1,
      sym_path,
    STATE(147), 1,
      sym_comment,
    STATE(161), 1,
      sym_contextual_name,
  [4819] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(519), 1,
      anon_sym_COLON,
    ACTIONS(521), 1,
      anon_sym_COMMA,
    STATE(148), 2,
      sym_comment,
      aux_sym_implements_list_repeat1,
  [4833] = 5,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(513), 1,
      anon_sym_COMMA,
    ACTIONS(524), 1,
      anon_sym_COLON,
    STATE(148), 1,
      aux_sym_implements_list_repeat1,
    STATE(149), 1,
      sym_comment,
  [4849] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    STATE(150), 1,
      sym_comment,
    ACTIONS(526), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [4860] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    STATE(151), 1,
      sym_comment,
    ACTIONS(498), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [4871] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(528), 1,
      anon_sym_COLON,
    ACTIONS(530), 1,
      anon_sym_LPAREN,
    STATE(152), 1,
      sym_comment,
  [4884] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(532), 1,
      anon_sym_COLON,
    ACTIONS(534), 1,
      anon_sym_IMPLEMENTS,
    STATE(153), 1,
      sym_comment,
  [4897] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(536), 1,
      sym_identifier,
    STATE(110), 1,
      sym_c4_path,
    STATE(154), 1,
      sym_comment,
  [4910] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(536), 1,
      sym_identifier,
    STATE(129), 1,
      sym_c4_path,
    STATE(155), 1,
      sym_comment,
  [4923] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    STATE(156), 1,
      sym_comment,
    ACTIONS(538), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [4934] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(540), 1,
      anon_sym_COLON,
    ACTIONS(542), 1,
      anon_sym_LPAREN,
    STATE(157), 1,
      sym_comment,
  [4947] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(544), 1,
      anon_sym_COLON,
    ACTIONS(546), 1,
      anon_sym_LPAREN,
    STATE(158), 1,
      sym_comment,
  [4960] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(536), 1,
      sym_identifier,
    STATE(122), 1,
      sym_c4_path,
    STATE(159), 1,
      sym_comment,
  [4973] = 4,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(548), 1,
      anon_sym_COLON,
    ACTIONS(550), 1,
      anon_sym_LPAREN,
    STATE(160), 1,
      sym_comment,
  [4986] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    STATE(161), 1,
      sym_comment,
    ACTIONS(519), 2,
      anon_sym_COLON,
      anon_sym_COMMA,
  [4997] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(552), 1,
      anon_sym_COLON,
    STATE(162), 1,
      sym_comment,
  [5007] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(554), 1,
      sym_identifier,
    STATE(163), 1,
      sym_comment,
  [5017] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(556), 1,
      anon_sym_RPAREN,
    STATE(164), 1,
      sym_comment,
  [5027] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(532), 1,
      anon_sym_COLON,
    STATE(165), 1,
      sym_comment,
  [5037] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(558), 1,
      anon_sym_RPAREN,
    STATE(166), 1,
      sym_comment,
  [5047] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(560), 1,
      anon_sym_RPAREN,
    STATE(167), 1,
      sym_comment,
  [5057] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(562), 1,
      sym_identifier,
    STATE(168), 1,
      sym_comment,
  [5067] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(564), 1,
      anon_sym_COLON,
    STATE(169), 1,
      sym_comment,
  [5077] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(566), 1,
      anon_sym_RPAREN,
    STATE(170), 1,
      sym_comment,
  [5087] = 3,
    ACTIONS(568), 1,
      anon_sym_POUND,
    ACTIONS(570), 1,
      aux_sym_comment_token1,
    STATE(171), 1,
      sym_comment,
  [5097] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(572), 1,
      anon_sym_LBRACK,
    STATE(172), 1,
      sym_comment,
  [5107] = 3,
    ACTIONS(568), 1,
      anon_sym_POUND,
    ACTIONS(574), 1,
      aux_sym_c4_description_token1,
    STATE(173), 1,
      sym_comment,
  [5117] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(576), 1,
      anon_sym_COLON,
    STATE(174), 1,
      sym_comment,
  [5127] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(578), 1,
      sym_glob_pattern,
    STATE(175), 1,
      sym_comment,
  [5137] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(580), 1,
      sym_identifier,
    STATE(176), 1,
      sym_comment,
  [5147] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(582), 1,
      sym_identifier,
    STATE(177), 1,
      sym_comment,
  [5157] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(584), 1,
      sym_bit_width,
    STATE(178), 1,
      sym_comment,
  [5167] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(586), 1,
      sym_identifier,
    STATE(179), 1,
      sym_comment,
  [5177] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(588), 1,
      anon_sym_DQUOTE,
    STATE(180), 1,
      sym_comment,
  [5187] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(590), 1,
      anon_sym_EQ_GT,
    STATE(181), 1,
      sym_comment,
  [5197] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(592), 1,
      sym_identifier,
    STATE(182), 1,
      sym_comment,
  [5207] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(45), 1,
      anon_sym_RPAREN,
    STATE(183), 1,
      sym_comment,
  [5217] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(594), 1,
      anon_sym_LPAREN,
    STATE(184), 1,
      sym_comment,
  [5227] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(596), 1,
      anon_sym_COLON,
    STATE(185), 1,
      sym_comment,
  [5237] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(598), 1,
      sym_identifier,
    STATE(186), 1,
      sym_comment,
  [5247] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(600), 1,
      ts_builtin_sym_end,
    STATE(187), 1,
      sym_comment,
  [5257] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(602), 1,
      anon_sym_COLON,
    STATE(188), 1,
      sym_comment,
  [5267] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(604), 1,
      anon_sym_COLON,
    STATE(189), 1,
      sym_comment,
  [5277] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(606), 1,
      sym_identifier,
    STATE(190), 1,
      sym_comment,
  [5287] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(608), 1,
      anon_sym_GT,
    STATE(191), 1,
      sym_comment,
  [5297] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(610), 1,
      anon_sym_COLON,
    STATE(192), 1,
      sym_comment,
  [5307] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(612), 1,
      sym_identifier,
    STATE(193), 1,
      sym_comment,
  [5317] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(614), 1,
      anon_sym_RBRACK,
    STATE(194), 1,
      sym_comment,
  [5327] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(616), 1,
      anon_sym_LT,
    STATE(195), 1,
      sym_comment,
  [5337] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(618), 1,
      sym_identifier,
    STATE(196), 1,
      sym_comment,
  [5347] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(620), 1,
      sym_identifier,
    STATE(197), 1,
      sym_comment,
  [5357] = 3,
    ACTIONS(3), 1,
      anon_sym_POUND,
    ACTIONS(622), 1,
      sym_version,
    STATE(198), 1,
      sym_comment,
  [5367] = 1,
    ACTIONS(624), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 59,
  [SMALL_STATE(4)] = 118,
  [SMALL_STATE(5)] = 177,
  [SMALL_STATE(6)] = 236,
  [SMALL_STATE(7)] = 295,
  [SMALL_STATE(8)] = 336,
  [SMALL_STATE(9)] = 375,
  [SMALL_STATE(10)] = 428,
  [SMALL_STATE(11)] = 469,
  [SMALL_STATE(12)] = 519,
  [SMALL_STATE(13)] = 569,
  [SMALL_STATE(14)] = 619,
  [SMALL_STATE(15)] = 655,
  [SMALL_STATE(16)] = 705,
  [SMALL_STATE(17)] = 755,
  [SMALL_STATE(18)] = 805,
  [SMALL_STATE(19)] = 855,
  [SMALL_STATE(20)] = 905,
  [SMALL_STATE(21)] = 955,
  [SMALL_STATE(22)] = 1005,
  [SMALL_STATE(23)] = 1055,
  [SMALL_STATE(24)] = 1105,
  [SMALL_STATE(25)] = 1155,
  [SMALL_STATE(26)] = 1205,
  [SMALL_STATE(27)] = 1255,
  [SMALL_STATE(28)] = 1305,
  [SMALL_STATE(29)] = 1340,
  [SMALL_STATE(30)] = 1397,
  [SMALL_STATE(31)] = 1452,
  [SMALL_STATE(32)] = 1492,
  [SMALL_STATE(33)] = 1525,
  [SMALL_STATE(34)] = 1556,
  [SMALL_STATE(35)] = 1587,
  [SMALL_STATE(36)] = 1618,
  [SMALL_STATE(37)] = 1648,
  [SMALL_STATE(38)] = 1678,
  [SMALL_STATE(39)] = 1708,
  [SMALL_STATE(40)] = 1741,
  [SMALL_STATE(41)] = 1778,
  [SMALL_STATE(42)] = 1817,
  [SMALL_STATE(43)] = 1856,
  [SMALL_STATE(44)] = 1889,
  [SMALL_STATE(45)] = 1928,
  [SMALL_STATE(46)] = 1967,
  [SMALL_STATE(47)] = 2002,
  [SMALL_STATE(48)] = 2041,
  [SMALL_STATE(49)] = 2076,
  [SMALL_STATE(50)] = 2115,
  [SMALL_STATE(51)] = 2146,
  [SMALL_STATE(52)] = 2181,
  [SMALL_STATE(53)] = 2215,
  [SMALL_STATE(54)] = 2253,
  [SMALL_STATE(55)] = 2289,
  [SMALL_STATE(56)] = 2323,
  [SMALL_STATE(57)] = 2357,
  [SMALL_STATE(58)] = 2395,
  [SMALL_STATE(59)] = 2431,
  [SMALL_STATE(60)] = 2467,
  [SMALL_STATE(61)] = 2505,
  [SMALL_STATE(62)] = 2539,
  [SMALL_STATE(63)] = 2573,
  [SMALL_STATE(64)] = 2609,
  [SMALL_STATE(65)] = 2641,
  [SMALL_STATE(66)] = 2677,
  [SMALL_STATE(67)] = 2705,
  [SMALL_STATE(68)] = 2735,
  [SMALL_STATE(69)] = 2767,
  [SMALL_STATE(70)] = 2805,
  [SMALL_STATE(71)] = 2837,
  [SMALL_STATE(72)] = 2871,
  [SMALL_STATE(73)] = 2903,
  [SMALL_STATE(74)] = 2935,
  [SMALL_STATE(75)] = 2967,
  [SMALL_STATE(76)] = 2999,
  [SMALL_STATE(77)] = 3031,
  [SMALL_STATE(78)] = 3062,
  [SMALL_STATE(79)] = 3099,
  [SMALL_STATE(80)] = 3136,
  [SMALL_STATE(81)] = 3163,
  [SMALL_STATE(82)] = 3194,
  [SMALL_STATE(83)] = 3229,
  [SMALL_STATE(84)] = 3260,
  [SMALL_STATE(85)] = 3291,
  [SMALL_STATE(86)] = 3322,
  [SMALL_STATE(87)] = 3357,
  [SMALL_STATE(88)] = 3394,
  [SMALL_STATE(89)] = 3429,
  [SMALL_STATE(90)] = 3464,
  [SMALL_STATE(91)] = 3495,
  [SMALL_STATE(92)] = 3526,
  [SMALL_STATE(93)] = 3557,
  [SMALL_STATE(94)] = 3588,
  [SMALL_STATE(95)] = 3625,
  [SMALL_STATE(96)] = 3658,
  [SMALL_STATE(97)] = 3693,
  [SMALL_STATE(98)] = 3724,
  [SMALL_STATE(99)] = 3755,
  [SMALL_STATE(100)] = 3786,
  [SMALL_STATE(101)] = 3812,
  [SMALL_STATE(102)] = 3838,
  [SMALL_STATE(103)] = 3864,
  [SMALL_STATE(104)] = 3895,
  [SMALL_STATE(105)] = 3920,
  [SMALL_STATE(106)] = 3945,
  [SMALL_STATE(107)] = 3970,
  [SMALL_STATE(108)] = 4001,
  [SMALL_STATE(109)] = 4026,
  [SMALL_STATE(110)] = 4054,
  [SMALL_STATE(111)] = 4078,
  [SMALL_STATE(112)] = 4106,
  [SMALL_STATE(113)] = 4130,
  [SMALL_STATE(114)] = 4154,
  [SMALL_STATE(115)] = 4182,
  [SMALL_STATE(116)] = 4210,
  [SMALL_STATE(117)] = 4234,
  [SMALL_STATE(118)] = 4262,
  [SMALL_STATE(119)] = 4290,
  [SMALL_STATE(120)] = 4314,
  [SMALL_STATE(121)] = 4337,
  [SMALL_STATE(122)] = 4360,
  [SMALL_STATE(123)] = 4382,
  [SMALL_STATE(124)] = 4404,
  [SMALL_STATE(125)] = 4426,
  [SMALL_STATE(126)] = 4448,
  [SMALL_STATE(127)] = 4470,
  [SMALL_STATE(128)] = 4492,
  [SMALL_STATE(129)] = 4513,
  [SMALL_STATE(130)] = 4528,
  [SMALL_STATE(131)] = 4543,
  [SMALL_STATE(132)] = 4562,
  [SMALL_STATE(133)] = 4581,
  [SMALL_STATE(134)] = 4597,
  [SMALL_STATE(135)] = 4613,
  [SMALL_STATE(136)] = 4629,
  [SMALL_STATE(137)] = 4643,
  [SMALL_STATE(138)] = 4659,
  [SMALL_STATE(139)] = 4675,
  [SMALL_STATE(140)] = 4691,
  [SMALL_STATE(141)] = 4707,
  [SMALL_STATE(142)] = 4723,
  [SMALL_STATE(143)] = 4739,
  [SMALL_STATE(144)] = 4755,
  [SMALL_STATE(145)] = 4771,
  [SMALL_STATE(146)] = 4787,
  [SMALL_STATE(147)] = 4803,
  [SMALL_STATE(148)] = 4819,
  [SMALL_STATE(149)] = 4833,
  [SMALL_STATE(150)] = 4849,
  [SMALL_STATE(151)] = 4860,
  [SMALL_STATE(152)] = 4871,
  [SMALL_STATE(153)] = 4884,
  [SMALL_STATE(154)] = 4897,
  [SMALL_STATE(155)] = 4910,
  [SMALL_STATE(156)] = 4923,
  [SMALL_STATE(157)] = 4934,
  [SMALL_STATE(158)] = 4947,
  [SMALL_STATE(159)] = 4960,
  [SMALL_STATE(160)] = 4973,
  [SMALL_STATE(161)] = 4986,
  [SMALL_STATE(162)] = 4997,
  [SMALL_STATE(163)] = 5007,
  [SMALL_STATE(164)] = 5017,
  [SMALL_STATE(165)] = 5027,
  [SMALL_STATE(166)] = 5037,
  [SMALL_STATE(167)] = 5047,
  [SMALL_STATE(168)] = 5057,
  [SMALL_STATE(169)] = 5067,
  [SMALL_STATE(170)] = 5077,
  [SMALL_STATE(171)] = 5087,
  [SMALL_STATE(172)] = 5097,
  [SMALL_STATE(173)] = 5107,
  [SMALL_STATE(174)] = 5117,
  [SMALL_STATE(175)] = 5127,
  [SMALL_STATE(176)] = 5137,
  [SMALL_STATE(177)] = 5147,
  [SMALL_STATE(178)] = 5157,
  [SMALL_STATE(179)] = 5167,
  [SMALL_STATE(180)] = 5177,
  [SMALL_STATE(181)] = 5187,
  [SMALL_STATE(182)] = 5197,
  [SMALL_STATE(183)] = 5207,
  [SMALL_STATE(184)] = 5217,
  [SMALL_STATE(185)] = 5227,
  [SMALL_STATE(186)] = 5237,
  [SMALL_STATE(187)] = 5247,
  [SMALL_STATE(188)] = 5257,
  [SMALL_STATE(189)] = 5267,
  [SMALL_STATE(190)] = 5277,
  [SMALL_STATE(191)] = 5287,
  [SMALL_STATE(192)] = 5297,
  [SMALL_STATE(193)] = 5307,
  [SMALL_STATE(194)] = 5317,
  [SMALL_STATE(195)] = 5327,
  [SMALL_STATE(196)] = 5337,
  [SMALL_STATE(197)] = 5347,
  [SMALL_STATE(198)] = 5357,
  [SMALL_STATE(199)] = 5367,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT(171),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(155),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(141),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(141),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(145),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(172),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT(195),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(128),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [47] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2, 0, 0),
  [49] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2, 0, 0),
  [51] = {.entry = {.count = 1, .reusable = true}}, SHIFT(163),
  [53] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [55] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [57] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(163),
  [60] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_contextual_name, 1, 0, 0),
  [62] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_contextual_name, 1, 0, 0),
  [64] = {.entry = {.count = 1, .reusable = false}}, SHIFT(10),
  [66] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [68] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [70] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(175),
  [73] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(135),
  [76] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(198),
  [79] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(196),
  [82] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(155),
  [85] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(141),
  [88] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(141),
  [91] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(142),
  [94] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(145),
  [97] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(144),
  [100] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type, 1, 0, 0),
  [102] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_type, 1, 0, 0),
  [104] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [106] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bits_type, 4, 0, 0),
  [108] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bits_type, 4, 0, 0),
  [110] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_simple_type, 1, 0, 0),
  [112] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_simple_type, 1, 0, 0),
  [114] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_type, 4, 0, 0),
  [116] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_type, 4, 0, 0),
  [118] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_optional_type, 2, 0, 0),
  [120] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_optional_type, 2, 0, 0),
  [122] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_union_type, 3, 0, 0),
  [124] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_union_type, 3, 0, 0),
  [126] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_c4_path, 1, 0, 0),
  [128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [130] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_c4_path, 1, 0, 0),
  [132] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_class_declaration_repeat1, 2, 0, 0),
  [134] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_class_declaration_repeat1, 2, 0, 0),
  [136] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_class_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(130),
  [139] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_class_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(182),
  [142] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_declaration, 5, 0, 0),
  [144] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_declaration, 5, 0, 0),
  [146] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [148] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [150] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_declaration, 3, 0, 0),
  [152] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_declaration, 3, 0, 0),
  [154] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_c4_path, 2, 0, 0),
  [156] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_c4_path, 2, 0, 0),
  [158] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_declaration, 6, 0, 0),
  [160] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_declaration, 6, 0, 0),
  [162] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_declaration, 4, 0, 0),
  [164] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_declaration, 4, 0, 0),
  [166] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_member, 4, 0, 0),
  [168] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [170] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [172] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_member, 4, 0, 0),
  [174] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_declaration, 7, 0, 0),
  [176] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_declaration, 7, 0, 0),
  [178] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_member, 5, 0, 0),
  [180] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [182] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_member, 5, 0, 0),
  [184] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_declaration, 8, 0, 0),
  [186] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_declaration, 8, 0, 0),
  [188] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_c4_path_repeat1, 2, 0, 0),
  [190] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_c4_path_repeat1, 2, 0, 0), SHIFT_REPEAT(176),
  [193] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_c4_path_repeat1, 2, 0, 0),
  [195] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_member, 6, 0, 0),
  [197] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [199] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_member, 6, 0, 0),
  [201] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_member, 4, 0, 0),
  [203] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [205] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_member, 4, 0, 0),
  [207] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_container_declaration, 4, 0, 0),
  [209] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [211] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_container_declaration, 4, 0, 0), SHIFT(181),
  [214] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_container_declaration, 4, 0, 0),
  [216] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_declaration, 3, 0, 0),
  [218] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_declaration, 3, 0, 0),
  [220] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_member, 4, 0, 0),
  [222] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [224] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_member, 4, 0, 0),
  [226] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_struct_declaration_repeat1, 2, 0, 0),
  [228] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_struct_declaration_repeat1, 2, 0, 0),
  [230] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_struct_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(182),
  [233] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_container_declaration, 3, 0, 0),
  [235] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_container_declaration, 3, 0, 0), SHIFT(181),
  [238] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_container_declaration, 3, 0, 0),
  [240] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_declaration, 3, 0, 0),
  [242] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_declaration, 3, 0, 0),
  [244] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_container_declaration_repeat1, 2, 0, 0),
  [246] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_container_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(197),
  [249] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_container_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(181),
  [252] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_container_declaration_repeat1, 2, 0, 0),
  [254] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_container_declaration, 5, 0, 0),
  [256] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_container_declaration, 5, 0, 0), SHIFT(181),
  [259] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_container_declaration, 5, 0, 0),
  [261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_member, 5, 0, 0),
  [263] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [265] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_member, 5, 0, 0),
  [267] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_member, 5, 0, 0),
  [269] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [271] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_member, 5, 0, 0),
  [273] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_declaration, 4, 0, 0),
  [275] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_declaration, 4, 0, 0),
  [277] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_declaration, 4, 0, 0),
  [279] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_declaration, 4, 0, 0),
  [281] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_function_declaration_repeat1, 2, 0, 0),
  [283] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_function_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(80),
  [286] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_function_declaration_repeat1, 2, 0, 0),
  [288] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_protocol_declaration_repeat1, 2, 0, 0),
  [290] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_protocol_declaration_repeat1, 2, 0, 0),
  [292] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_protocol_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(182),
  [295] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_member, 7, 0, 0),
  [297] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_member, 7, 0, 0),
  [299] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_member, 8, 0, 0),
  [301] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_member, 8, 0, 0),
  [303] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_class_member, 9, 0, 0),
  [305] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_class_member, 9, 0, 0),
  [307] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_member, 7, 0, 0),
  [309] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_member, 7, 0, 0),
  [311] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_system_declaration, 5, 0, 0),
  [313] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [315] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_system_declaration, 5, 0, 0), SHIFT(181),
  [318] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_system_declaration, 5, 0, 0),
  [320] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_system_declaration, 4, 0, 0),
  [322] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_system_declaration, 4, 0, 0), SHIFT(181),
  [325] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_system_declaration, 4, 0, 0),
  [327] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_function_declaration_repeat1, 1, 0, 0),
  [329] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_function_declaration_repeat1, 1, 0, 0),
  [331] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_member, 6, 0, 0),
  [333] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_member, 6, 0, 0),
  [335] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_component_declaration, 3, 0, 0),
  [337] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_component_declaration, 3, 0, 0), SHIFT(181),
  [340] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_component_declaration, 3, 0, 0),
  [342] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_member, 6, 0, 0),
  [344] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_member, 6, 0, 0),
  [346] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_system_declaration_repeat1, 2, 0, 0),
  [348] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_system_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(168),
  [351] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_system_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(181),
  [354] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_system_declaration_repeat1, 2, 0, 0),
  [356] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_system_declaration, 3, 0, 0),
  [358] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_system_declaration, 3, 0, 0), SHIFT(181),
  [361] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_system_declaration, 3, 0, 0),
  [363] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_component_declaration, 4, 0, 0),
  [365] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_component_declaration, 4, 0, 0), SHIFT(181),
  [368] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_component_declaration, 4, 0, 0),
  [370] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_member, 7, 0, 0),
  [372] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_member, 7, 0, 0),
  [374] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_component_declaration_repeat1, 2, 0, 0),
  [376] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_component_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(181),
  [379] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_component_declaration_repeat1, 2, 0, 0),
  [381] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_component_declaration, 5, 0, 0),
  [383] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_component_declaration, 5, 0, 0), SHIFT(181),
  [386] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_component_declaration, 5, 0, 0),
  [388] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_member, 8, 0, 0),
  [390] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_struct_member, 8, 0, 0),
  [392] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_protocol_member, 8, 0, 0),
  [394] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_protocol_member, 8, 0, 0),
  [396] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_class_declaration_repeat1, 1, 0, 0),
  [398] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_class_declaration_repeat1, 1, 0, 0),
  [400] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 5, 0, 0),
  [402] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [404] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_declaration, 5, 0, 0),
  [406] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_struct_declaration_repeat1, 1, 0, 0),
  [408] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_struct_declaration_repeat1, 1, 0, 0),
  [410] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_protocol_declaration_repeat1, 1, 0, 0),
  [412] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_protocol_declaration_repeat1, 1, 0, 0),
  [414] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 4, 0, 0),
  [416] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [418] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_declaration, 4, 0, 0),
  [420] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 6, 0, 0),
  [422] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_declaration, 6, 0, 0),
  [424] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_connection_shorthand, 3, 0, 0),
  [426] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_connection_shorthand, 3, 0, 0),
  [428] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__container_member, 1, 0, 0),
  [430] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__container_member, 1, 0, 0),
  [432] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_container_declaration_repeat1, 1, 0, 0),
  [434] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_container_declaration_repeat1, 1, 0, 0),
  [436] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 7, 0, 0),
  [438] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_declaration, 7, 0, 0),
  [440] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__component_member, 1, 0, 0),
  [442] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__component_member, 1, 0, 0),
  [444] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 8, 0, 0),
  [446] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function_declaration, 8, 0, 0),
  [448] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_component_declaration_repeat1, 1, 0, 0),
  [450] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_component_declaration_repeat1, 1, 0, 0),
  [452] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_system_declaration_repeat1, 1, 0, 0),
  [454] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_system_declaration_repeat1, 1, 0, 0),
  [456] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__system_member, 1, 0, 0),
  [458] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__system_member, 1, 0, 0),
  [460] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_connection_declaration, 4, 0, 0),
  [462] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_connection_declaration, 4, 0, 0),
  [464] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_extern, 2, 0, 0),
  [466] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_extern, 2, 0, 0),
  [468] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_include_declaration, 2, 0, 0),
  [470] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_include_declaration, 2, 0, 0),
  [472] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_version_declaration, 2, 0, 0),
  [474] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_version_declaration, 2, 0, 0),
  [476] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 1, 0, 0),
  [478] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 1, 0, 0),
  [480] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__statement, 1, 0, 0),
  [482] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__statement, 1, 0, 0),
  [484] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [486] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [488] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [490] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [492] = {.entry = {.count = 1, .reusable = true}}, SHIFT(173),
  [494] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__parameter_list, 1, 0, 0),
  [496] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [498] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__parameter_list_repeat1, 2, 0, 0),
  [500] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__parameter_list_repeat1, 2, 0, 0), SHIFT_REPEAT(9),
  [503] = {.entry = {.count = 1, .reusable = true}}, SHIFT(87),
  [505] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [507] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [509] = {.entry = {.count = 1, .reusable = true}}, SHIFT(131),
  [511] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_implements_list, 1, 0, 0),
  [513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [515] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [517] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__parameter_list, 2, 0, 0),
  [519] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_implements_list_repeat1, 2, 0, 0),
  [521] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_implements_list_repeat1, 2, 0, 0), SHIFT_REPEAT(147),
  [524] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_implements_list, 2, 0, 0),
  [526] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter, 1, 0, 0),
  [528] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [530] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [532] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [534] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [536] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [538] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter, 3, 0, 0),
  [540] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [542] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [544] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [546] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [548] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [550] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [552] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_c4_description, 3, 0, 0),
  [554] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [556] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [558] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [560] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [562] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [564] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [566] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [568] = {.entry = {.count = 1, .reusable = false}}, SHIFT(171),
  [570] = {.entry = {.count = 1, .reusable = false}}, SHIFT(199),
  [572] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [574] = {.entry = {.count = 1, .reusable = false}}, SHIFT(180),
  [576] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [578] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [580] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [582] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [584] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [586] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_connection_arrow, 1, 0, 0),
  [588] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [590] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [592] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_visibility, 1, 0, 0),
  [594] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [596] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [598] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [600] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [602] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [604] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [606] = {.entry = {.count = 1, .reusable = true}}, SHIFT(152),
  [608] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [610] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [612] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [614] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [616] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [618] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [620] = {.entry = {.count = 1, .reusable = true}}, SHIFT(133),
  [622] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [624] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_comment, 2, 0, 0),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_bhaus(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
