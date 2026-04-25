# Qwen Code LSP Demo Projects

Demo projects for testing [Qwen Code](https://github.com/QwenLM/qwen-code)'s Language Server Protocol (LSP) support.

Each subdirectory is a self-contained project with its own `.lsp.json` configuration file, ready to use with `qwen --experimental-lsp`.

## Projects

| Directory | Language | LSP Server | Build System |
|-----------|----------|------------|--------------|
| `cpp-demo` | C++17 | clangd | CMake |

## Quick Start

### C++ Demo

```bash
cd cpp-demo

# Install clangd (if not already)
# macOS: brew install llvm
# Ubuntu: apt install clangd

# Build the project and generate compile_commands.json
cmake -B build -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build

# Start Qwen Code with LSP enabled
qwen --experimental-lsp
```

Then try asking Qwen Code to:
- "Go to definition of `Shape::area()`"
- "Find all references to `Calculator::addShape`"
- "Show me the call hierarchy of `main`"
- "What are the implementations of the `Shape` interface?"

## LSP Configuration

Each project includes a `.lsp.json` file in its root. Example for C++:

```json
{
  "cpp": {
    "command": "clangd",
    "args": ["--background-index", "--clang-tidy"],
    "extensionToLanguage": {
      ".cpp": "cpp",
      ".h": "cpp"
    }
  }
}
```

**Important notes:**
- The `command` field must be a bare command name (in `PATH`), not an absolute path
- For C/C++, a `compile_commands.json` must be accessible from the project root (CMake generates it with `-DCMAKE_EXPORT_COMPILE_COMMANDS=ON`)
- Use `--compile-commands-dir=<dir>` in args if `compile_commands.json` is in a subdirectory (e.g., `build/`)

## What This Tests

These demo projects are designed to exercise all 12 LSP operations supported by Qwen Code:

| Operation | What it tests |
|-----------|--------------|
| `goToDefinition` | Navigate to symbol definitions across files |
| `findReferences` | Find all usages of a symbol |
| `hover` | Get type info and documentation |
| `documentSymbol` | List all symbols in a file |
| `workspaceSymbol` | Search symbols across the workspace |
| `goToImplementation` | Find concrete implementations of abstract classes |
| `prepareCallHierarchy` | Get call hierarchy entry point |
| `incomingCalls` | Find callers of a function |
| `outgoingCalls` | Find callees from a function |
| `diagnostics` | Get errors/warnings for a file |
| `workspaceDiagnostics` | Get errors/warnings across the workspace |
| `codeActions` | Get quick fixes and refactorings |

## License

MIT
