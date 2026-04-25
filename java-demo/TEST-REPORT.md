# Java LSP Test Report

**Date:** 2026-04-25
**Qwen Code:** v0.15.2 (built from worktree)
**LSP Server:** jdtls (Eclipse JDT Language Server)
**Project:** java-demo (Calculator interface + SimpleCalculator)

## Test Results

### goToDefinition ✅

```
✓  Lsp LSP go-to-definition at src/main/java/com/demo/Main.java:9:21
```

jdtls resolved `computeSum()` call in `Main.java` to its definition.

### workspaceSymbol ✅

LSP workspace symbol search for "Calculator" returned the interface and implementation classes.

### hover ✅

Hover on `Calculator` type in `Main.java` returned the interface documentation.

### diagnostics ✅

No diagnostics found — Java code compiles cleanly.

## Summary

| Operation | Status |
|-----------|--------|
| goToDefinition | ✅ |
| workspaceSymbol | ✅ |
| hover | ✅ |
| diagnostics | ✅ |
