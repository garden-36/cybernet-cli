<div align="center">
  <h1>⚡ CyberNet CLI</h1>
  <p><b>Ultra-fast, zero-dependency native C++20 cyberpunk network & system telemetry tool.</b></p>

  <!-- Quick Download Badges -->
  <p>
    <a href="https://github.com/garden-36/cybernet-cli/releases/download/v1.0.0/cybernet-Setup.msi">
      <img src="https://shields.io" alt="Download MSI" />
    </a>
    <a href="https://github.com/garden-36/cybernet-cli/releases/download/v1.0.0/install.ps1">
      <img src="https://shields.io" alt="Download PS1" />
    </a>
  </p>

  <p>
    <img src="https://shields.io" alt="License" />
  </p>
</div>

---

### 📥 Quick Install (Windows — No Dependencies Required)

* **Standalone Executable:** Download [`cybernet.msi`](https://github.com/garden-36/cybernet-cli/releases/download/v1.0.0/cybernet-Setup.msi) and run it directly from any terminal.
* **PowerShell Automated Setup:** Run this one-liner in PowerShell to download `cybernet.exe` and add it to your `PATH`:
  ```powershell
  irm https://github.com | iex
  ```

---

### 🚀 Why Native C++20?
- **Zero Runtime Dependencies:** Compiles to a single standalone binary — no Python, Node.js, or external runtimes required.
- **Instant Startup:** Sub-millisecond execution speed with direct OS API calls.
- **Reproducible Builds:** Built and verified automatically via GitHub Actions with SHA-256 checksums.

---

### 🛠️ Build From Source (CMake)

```bash
git clone https://github.com/garden-36/cybernet-cli/releases/
cd cybernet-cli
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
```

---

### 💻 Usage Examples

```bash
# Run a diagnostic node probe
cybernet probe 127.0.0.1

# Display native hardware and OS telemetry
cybernet sysinfo
```

---

### 📄 License
Distributed under the MIT License. See `LICENSE` for more information.
