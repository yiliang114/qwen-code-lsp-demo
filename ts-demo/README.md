# TypeScript LSP Demo

## Setup

```bash
npm install -g typescript-language-server typescript
npm install
```

## LSP Test Scenarios

- `goToDefinition` on `createCalculator()` in index.ts → jumps to math.ts
- `findReferences` on `Calculator` interface → hits in both files
- `goToImplementation` on `Calculator` → finds SimpleCalculator
- `hover` on `createCalculator` → shows return type `Calculator`
- `workspaceSymbol` query "Calculator" → finds interface + class
