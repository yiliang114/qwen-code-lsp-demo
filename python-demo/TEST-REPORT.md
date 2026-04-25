# Python LSP Test Report

**Date:** 2026-04-25
**Qwen Code:** v0.15.2 (built from worktree)
**LSP Server:** pylsp v1.14.0 (local venv)
**Project:** python-demo (ABC Calculator + SimpleCalculator)

## Test Results

### goToDefinition ✅

```
✓  Lsp LSP go-to-definition at src/main.py:3:30
```

pylsp resolved `SimpleCalculator` import in `main.py` to its definition in `calculator.py`.

### workspaceSymbol ✅

LSP workspace symbol search for "Calculator" returned the ABC class and implementation.

### hover ✅

Hover on `compute_sum` function returned the type signature `(calc: Calculator) -> int`.

### diagnostics ✅

No diagnostics found — Python code passes linting cleanly.

## Summary

| Operation | Status |
|-----------|--------|
| goToDefinition | ✅ |
| workspaceSymbol | ✅ |
| hover | ✅ |
| diagnostics | ✅ |
