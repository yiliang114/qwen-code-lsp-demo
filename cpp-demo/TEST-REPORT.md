# C++ LSP Test Report

**Date:** 2026-04-25
**Qwen Code:** v0.15.2 (built from worktree)
**LSP Server:** clangd 19.1.7 (Homebrew LLVM)
**Project:** cpp-lsp-demo (C++17, CMake)

## Server Startup

```
$ grep '[LSP]' ~/.qwen/debug/latest
2026-04-25T10:42:20.632Z [INFO] [LSP] LSP server clangd started successfully
```

## Test Results

### goToDefinition ✅

```
✓  Lsp LSP go-to-definition at src/main.cpp:10:5
   1. include/calculator.h:13:7 [clangd]
```

clangd correctly resolved `Calculator` class at `src/main.cpp:10` to its definition in `include/calculator.h:13`.

### workspaceSymbol ✅

```
✓  Lsp LSP workspace symbol search for "Calculator"
   1. Calculator (Class) in geometry - include/calculator.h:13:7 [clangd]

   References for top match (Calculator):
   1. src/calculator.cpp:7:6 [clangd]
   2. src/calculator.cpp:11:8 [clangd]
   3. src/calculator.cpp:17:8 [clangd]
   4. src/calculator.cpp:23:14 [clangd]
   5. src/calculator.cpp:35:8 [clangd]
   6. src/main.cpp:10:5 [clangd]
```

### hover ✅

```
✓  Lsp LSP hover at src/calculator.cpp:7:6
   class Calculator
   provided by "calculator.h"
   // In namespace geometry
   class Calculator {}
```

### diagnostics ✅

```
✓  Lsp LSP diagnostics for src/main.cpp
   No diagnostics found (code compiles cleanly)
```

### documentSymbol ✅

```
✓  Lsp LSP document symbols for include/calculator.h
   1. geometry (Namespace)
   2. Calculator (Class)
   3. addShape, totalArea, totalPerimeter, largestByArea, countIf, size (Methods)
```

## Summary

| Operation | Status |
|-----------|--------|
| goToDefinition | ✅ `[clangd]` |
| workspaceSymbol | ✅ `[clangd]` |
| hover | ✅ `[clangd]` |
| diagnostics | ✅ |
| documentSymbol | ✅ |
