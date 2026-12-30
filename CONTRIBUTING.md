# Contributing to CyberNet CLI

Thank you for contributing to **CyberNet CLI**!

## Building & Testing Locally

1. **Fork** the repository and create your feature branch:
   ```bash
   git checkout -b feature/your-feature-name
   ```
2. **Configure and build with CMake:**
   ```bash
   cmake -B build -DCMAKE_BUILD_TYPE=Release
   cmake --build build --config Release
   ```
3. **Run CTest suite:**
   ```bash
   ctest --test-dir build -C Release --output-on-failure
   ```
4. Submit a **Pull Request** with a clear description of your changes.
