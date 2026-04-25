# Python LSP Demo

## Setup

```bash
pip install python-lsp-server
```

## LSP Test Scenarios

- `goToDefinition` on `SimpleCalculator()` in main.py → jumps to calculator.py
- `findReferences` on `Calculator.add()` → hits in both files
- `hover` on `compute_sum` → shows type signature
- `workspaceSymbol` query "Calculator" → finds ABC + implementation
- `diagnostics` on main.py → check for type errors
