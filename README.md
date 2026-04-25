# Qwen Code LSP Demo Projects

Demo projects for testing [Qwen Code](https://github.com/QwenLM/qwen-code)'s Language Server Protocol (LSP) support.

Each subdirectory is a self-contained project with its own `.lsp.json` configuration file, ready to use with `qwen --experimental-lsp`.

## Projects

| Directory | Language | LSP Server | Build System |
|-----------|----------|------------|--------------|
| `cpp-demo` | C++17 | clangd | CMake |
| `ts-demo` | TypeScript | typescript-language-server | npm |
| `java-demo` | Java | jdtls (Eclipse JDT LS) | — |
| `python-demo` | Python | pylsp | venv |

## Setup

### One-click setup

```bash
chmod +x setup.sh && ./setup.sh
```

This will install language servers locally (where possible) and build the C++ project.

### Manual setup per language

**C++ (clangd)**
```bash
# Install clangd
brew install llvm            # macOS
# sudo apt install clangd    # Ubuntu

# Build project and generate compile_commands.json
cd cpp-demo
cmake -B build -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build
```

**TypeScript (typescript-language-server)**
```bash
cd ts-demo
npm install   # installs typescript-language-server locally in node_modules
```

The `.lsp.json` uses `npx` to run the locally installed server — no global install needed.

**Java (jdtls)**
```bash
# jdtls needs to be installed globally
brew install jdtls            # macOS
# Or download from https://download.eclipse.org/jdtls/snapshots/
```

**Python (pylsp)**
```bash
cd python-demo
python3 -m venv .venv
.venv/bin/pip install python-lsp-server
```

The `.lsp.json` uses `.venv/bin/pylsp` — no global install needed.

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

Each project includes a `.lsp.json` in its root. The `command` field supports:

- **Bare command names** (resolved via PATH): `"command": "clangd"`
- **Relative paths** (within project): `"command": ".venv/bin/pylsp"`
- **Absolute paths**: `"command": "/opt/llvm/19/bin/clangd"`

Examples:

**C++ (clangd):**
```json
{
  "cpp": {
    "command": "clangd",
    "args": ["--background-index", "--clang-tidy", "--compile-commands-dir=build"]
  }
}
```

**TypeScript (local npx):**
```json
{
  "typescript": {
    "command": "npx",
    "args": ["typescript-language-server", "--stdio"]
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

**Python (local venv):**
```json
{
  "python": {
    "command": ".venv/bin/pylsp"
  }
}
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
