# C++ LSP Demo

A C++ geometry library project for testing Qwen Code's LSP support with clangd.

## Project Structure

```
cpp-demo/
├── .lsp.json           # clangd configuration for Qwen Code
├── CMakeLists.txt      # CMake build (generates compile_commands.json)
├── include/
│   ├── shape.h         # Abstract base class with virtual functions
│   ├── circle.h        # Circle: inherits Shape
│   ├── rectangle.h     # Rectangle: inherits Shape
│   └── calculator.h    # Aggregate operations with STL/lambdas
├── src/
│   ├── main.cpp        # Entry point
│   ├── shape.cpp       # Factory method
│   ├── circle.cpp      # Circle implementation
│   ├── rectangle.cpp   # Rectangle implementation
│   └── calculator.cpp  # Calculator with std::accumulate, max_element
└── tests/              # (placeholder)
```

## Setup

```bash
# Build and generate compile_commands.json
cmake -B build -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build

# Run
./build/demo
```

## LSP Test Scenarios

### Go to Definition
- Open `src/main.cpp`, go to definition of `Calculator` → should jump to `include/calculator.h`
- Go to definition of `Shape::create()` → should jump to `src/shape.cpp`

### Find References
- Find references of `Shape::area()` → should show hits in circle.cpp, rectangle.cpp, calculator.cpp, main.cpp

### Go to Implementation
- On `Shape` class → should find `Circle` and `Rectangle` implementations

### Call Hierarchy
- Prepare call hierarchy on `Calculator::totalArea()` → should show it calls `Shape::area()` via lambda
- Incoming calls on `totalArea()` → should show `main()` as caller

### Hover
- Hover on `M_PI` in circle.cpp → should show it's a math constant
- Hover on `std::accumulate` → should show template signature

### Diagnostics
- Introduce a typo (e.g., change `radius_` to `radiu_`) → should show error diagnostic
