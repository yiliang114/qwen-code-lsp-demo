# Java LSP Demo

## Setup

```bash
# Install JDK and jdtls
# macOS: brew install jdtls
# Or download from https://projects.eclipse.org/projects/eclipse.jdt.ls
```

## LSP Test Scenarios

- `goToDefinition` on `computeSum()` call in Main.java → jumps to definition
- `findReferences` on `Calculator.add()` → hits in SimpleCalculator + Main
- `goToImplementation` on `Calculator` interface → finds SimpleCalculator
- `hover` on `Calculator` type → shows interface info
- `workspaceSymbol` query "Calculator" → finds interface + implementation
