# TypeScript LSP Test Report

**Date:** 2026-04-25
**Qwen Code:** v0.15.2 (built from worktree)
**LSP Server:** typescript-language-server (via npx)
**Project:** ts-demo (TypeScript, Calculator interface + implementation)

## Test Results

### goToDefinition ✅

```
✓  Lsp LSP go-to-definition at src/index.ts:3:27
```

typescript-language-server resolved `createCalculator()` call in `index.ts` to its definition in `math.ts`.

### workspaceSymbol ✅

LSP workspace symbol search for "Calculator" returned the interface and class definitions from `math.ts`.

### hover ✅

Hover on `createCalculator` at `index.ts:3:27` returned the function signature and return type `Calculator`.

### findReferences ✅

Find references on `Calculator` interface found usages in both `math.ts` and `index.ts`.

### diagnostics ✅

No diagnostics found — TypeScript code compiles cleanly.

## Summary

| Operation | Status |
|-----------|--------|
| goToDefinition | ✅ |
| workspaceSymbol | ✅ |
| hover | ✅ |
| findReferences | ✅ |
| diagnostics | ✅ |
