# Bhaus Tree-Sitter Grammar

A **Tree-Sitter** grammar for the **Bhaus** language, enabling syntax highlighting, parsing, and semantic analysis.

## Overview

This grammar allows **Tree-Sitter** to parse **Bhaus** code, enabling:
- Syntax highlighting
- Code navigation
- Autocompletion
- Static analysis

## Installation

### Prerequisites
- **Node.js** (v14 or later)
- **Tree-Sitter CLI** (`npm install -g tree-sitter`)

### Build the Grammar

1. Clone this repository:
   ```bash
   git clone https://github.com/sjsone/bhaus-tree-sitter.git
   cd bhaus-tree-sitter
   ```

2. Install dependencies:
   ```bash
   npm install
   ```

3. Generate the parser:
   ```bash
   npx tree-sitter generate
   ```
   This rewrites `src/parser.c` from `grammar.js`.

4. Test the grammar:
   ```bash
   npx tree-sitter test
   ```
   This runs tests against the grammar.

## Usage

### With Tree-Sitter

To use this grammar with **Tree-Sitter** in your project:

1. Include the generated parser (`src/parser.c`) in your project.
2. Use the **Tree-Sitter API** to parse Bhaus code.

### With Zed Editor

The **Zed** editor extension uses this grammar for syntax highlighting and navigation.

1. Install the **Bhaus** extension in Zed.
2. The grammar is automatically compiled and loaded.

## Grammar Structure

The grammar is defined in **`grammar.js`** and follows the **Tree-Sitter** syntax.

### Key Features
- Supports **Bhaus** language constructs (functions, types, control flow, etc.).
- Handles **comments** and **whitespace** appropriately.
- Supports **custom tokens** for semantic highlighting.

## Testing

To test the grammar:

1. Run the test suite:
   ```bash
   npx tree-sitter test
   ```

2. Manually test with a Bhaus file:
   ```bash
   npx tree-sitter query grammar.scm <your-file.bhaus>
   ```

## Contributing

Contributions are welcome! Open an issue or submit a pull request.

### Development Workflow

1. Edit `grammar.js`.
2. Regenerate the parser:
   ```bash
   npx tree-sitter generate
   ```
3. Test the grammar:
   ```bash
   npx tree-sitter test
   ```
