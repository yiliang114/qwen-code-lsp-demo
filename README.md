# Qwen Code LSP Demo Projects

Demo projects for testing [Qwen Code](https://github.com/QwenLM/qwen-code)'s Language Server Protocol (LSP) support.

Each subdirectory is a self-contained project with its own `.lsp.json` configuration file, ready to use with `qwen --experimental-lsp`.

## Projects

| Directory | Language | LSP Server | Build System |
|-----------|----------|------------|--------------|
| `cpp-demo` | C++17 | clangd | CMake |
| `ts-demo` | TypeScript | typescript-language-server | tsc |
| `java-demo` | Java | jdtls (Eclipse JDT LS) | — |
| `python-demo` | Python | pylsp | — |

## Quick Start

```bash
# Pick a demo project
cd cpp-demo    # or ts-demo, java-demo, python-demo

# Start Qwen Code with LSP enabled
qwen --experimental-lsp
```

Then try asking:
- "Go to definition of `Calculator`"
- "Find all references to `add` method"
- "What are the implementations of the `Calculator` interface?"
- "Show me the call hierarchy of `main`"

## LSP Configuration

Each project includes a `.lsp.json` in its root. Examples:

**C++ (clangd):**
```json
{
  "cpp": {
    "command": "clangd",
    "args": ["--background-index", "--clang-tidy"]
  }
}
```

**TypeScript:**
```json
{
  "typescript": {
    "command": "typescript-language-server",
    "args": ["--stdio"]
  }
}
```

**Java (jdtls):**
```json
{
  "java": {
    "command": "jdtls",
    "args": ["-configuration", ".jdtls-config", "-data", ".jdtls-workspace"]
  }
}
```

**Python (pylsp):**
```json
{
  "python": {
    "command": "pylsp"
  }
}
```

### Using absolute paths

After the `isPathSafe` fix, you can also use absolute paths:

```json
{
  "cpp": {
    "command": "/opt/llvm/bin/clangd",
    "args": ["--background-index"]
  }
}
```

## Prerequisites

Install the language server for your target language:

| Language | Install |
|----------|---------|
| C/C++ | `brew install llvm` (macOS) or `apt install clangd` (Linux) |
| TypeScript | `npm install -g typescript-language-server typescript` |
| Java | `brew install jdtls` or [download](https://projects.eclipse.org/projects/eclipse.jdt.ls) |
| Python | `pip install python-lsp-server` |

For C/C++ projects, also generate `compile_commands.json`:
```bash
cd cpp-demo
cmake -B build -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build
```

## What This Tests

All 12 LSP operations supported by Qwen Code:

| Operation | Description |
|-----------|------------|
| `goToDefinition` | Navigate to symbol definitions |
| `findReferences` | Find all usages of a symbol |
| `hover` | Get type info and documentation |
| `documentSymbol` | List all symbols in a file |
| `workspaceSymbol` | Search symbols across workspace |
| `goToImplementation` | Find implementations of interfaces |
| `prepareCallHierarchy` | Get call hierarchy entry point |
| `incomingCalls` | Find callers of a function |
| `outgoingCalls` | Find callees from a function |
| `diagnostics` | Get errors/warnings for a file |
| `workspaceDiagnostics` | Get errors/warnings across workspace |
| `codeActions` | Get quick fixes and refactorings |

## License

MIT
