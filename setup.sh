#!/bin/bash
# Setup script for LSP demo projects
# Installs language servers locally where possible, sets up build systems
set -e

echo "=== Qwen Code LSP Demo Setup ==="
echo ""

# --- C++ (clangd) ---
echo "[cpp-demo] Checking clangd..."
if command -v clangd &>/dev/null; then
    echo "  ✅ clangd found: $(clangd --version 2>&1 | head -1)"
else
    echo "  ❌ clangd not found. Install with:"
    echo "     macOS:  brew install llvm"
    echo "     Ubuntu: sudo apt install clangd"
    echo "     Or download from https://github.com/clangd/clangd/releases"
fi

echo "[cpp-demo] Building compile_commands.json..."
if command -v cmake &>/dev/null; then
    (cd cpp-demo && cmake -B build -DCMAKE_EXPORT_COMPILE_COMMANDS=ON -S . && cmake --build build) 2>&1 | tail -3
    echo "  ✅ compile_commands.json generated"
else
    echo "  ⚠️  cmake not found, skipping C++ build"
fi
echo ""

# --- TypeScript (typescript-language-server) ---
echo "[ts-demo] Installing typescript-language-server locally..."
(cd ts-demo && npm install && npm install --save-dev typescript-language-server 2>&1 | tail -2)
echo "  ✅ typescript-language-server installed in ts-demo/node_modules/"
echo "  💡 .lsp.json should use: \"command\": \"npx\", \"args\": [\"typescript-language-server\", \"--stdio\"]"
echo ""

# --- Java (jdtls) ---
echo "[java-demo] Checking jdtls..."
if command -v jdtls &>/dev/null; then
    echo "  ✅ jdtls found"
else
    echo "  ❌ jdtls not found. Install with:"
    echo "     macOS:  brew install jdtls"
    echo "     Or download from https://download.eclipse.org/jdtls/snapshots/"
fi
echo ""

# --- Python (pylsp) ---
echo "[python-demo] Installing pylsp locally..."
if command -v python3 &>/dev/null; then
    (cd python-demo && python3 -m venv .venv && .venv/bin/pip install python-lsp-server 2>&1 | tail -2)
    echo "  ✅ pylsp installed in python-demo/.venv/"
    echo "  💡 .lsp.json should use: \"command\": \".venv/bin/pylsp\""
else
    echo "  ⚠️  python3 not found"
fi
echo ""

echo "=== Setup complete ==="
echo "Start testing: cd <demo-dir> && qwen --experimental-lsp"
