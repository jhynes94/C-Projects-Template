# Modern C Project Template

A comprehensive, production-ready C project template with VSCode integration, CMake build system, and best practices for modern C development.

> **Use as Template**: Click "Use this template" on GitHub to create a new repository based on this template.

## Features

- **Modern C Standards**: Uses C17 with strict compiler warnings
- **CMake Build System**: Cross-platform build configuration with presets
- **VSCode Integration**: Complete IDE setup with debugging, IntelliSense, and formatting
- **Testing Framework**: Simple assertion-based testing setup
- **Code Formatting**: Clang-format integration for consistent code style
- **Multiple Build Types**: Debug and Release configurations
- **Memory Checking**: Valgrind integration for memory leak detection
- **GitHub Template Ready**: Optimized for use as a GitHub template repository

## Project Structure

```
.
├── CMakeLists.txt          # Main CMake configuration
├── CMakePresets.json       # CMake presets for different build types
├── .clang-format          # Code formatting rules
├── .gitignore             # Git ignore patterns
├── .vscode/               # VSCode configuration
│   ├── settings.json      # Editor settings
│   ├── tasks.json         # Build tasks
│   ├── launch.json        # Debug configurations
│   └── extensions.json    # Recommended extensions
├── include/               # Header files
│   └── common.h          # Common definitions and declarations
├── src/                   # Source files
│   ├── main.c            # Main program entry point
│   └── example.c         # Example implementation
├── tests/                 # Test files
│   ├── CMakeLists.txt    # Test build configuration
│   └── test_example.c    # Example tests
└── docs/                  # Documentation (optional)
```

## Quick Start

### Prerequisites

- **CMake 3.20+**
- **Clang** (recommended) or GCC
- **Ninja** build system
- **VSCode** with recommended extensions

### Building the Project

1. **Configure Debug Build**:
   ```bash
   cmake --preset=debug
   ```

2. **Build Debug**:
   ```bash
   cmake --build build/debug
   ```

3. **Run the Program**:
   ```bash
   ./build/debug/MyProject
   ```

4. **Run Tests**:
   ```bash
   ctest --test-dir build/debug --output-on-failure
   ```

### VSCode Integration

1. Open the project in VSCode
2. Install recommended extensions when prompted
3. Use **Ctrl+Shift+P** → "CMake: Select Configure Preset" → Choose "debug"
4. Use **F5** to build and debug the program
5. Use **Ctrl+Shift+P** → "Tasks: Run Task" to access build tasks

### Build Configurations

- **Debug**: Full debugging symbols, no optimization, all warnings enabled
- **Release**: Optimized for performance, no debug symbols

## Using This Template

### On GitHub (Recommended)

1. **Click "Use this template"** button on GitHub
2. **Name your new repository** and create it
3. **Clone your new repository**:
   ```bash
   git clone https://github.com/yourusername/your-project-name.git
   cd your-project-name
   ```
4. **Customize the project**:
   - Update project name in `CMakeLists.txt` (line 2: `project(MyProject` → `project(YourProjectName`)
   - Update executable name in `.vscode/launch.json` if needed (search for `MyProject`)
   - Update this `README.md` with your project details
   - Remove the build directory if it exists: `rm -rf build`
5. **Start coding**: Add your source files in `src/` and headers in `include/`

### Manual Setup

1. **Clone or download** this repository
2. **Remove Git history** (if you want a fresh start):
   ```bash
   rm -rf .git
   git init
   ```
3. **Follow steps 4-5** from the GitHub method above

### Important: First Build

After cloning/copying this template, always **remove the build directory** before your first build:
```bash
rm -rf build
cmake --preset=debug
cmake --build build/debug
```

This prevents CMake cache errors when the project is used in a different location.

## Best Practices Included

- **Strict compiler warnings** for catching potential bugs early
- **Consistent code formatting** with clang-format
- **Proper header guards** and include organization
- **Error handling** with return codes
- **Memory safety** practices and cleanup functions
- **Modular design** with separate header and implementation files
- **Testing infrastructure** for reliable code

## Development Workflow

1. Write code in `src/` and headers in `include/`
2. Add tests in `tests/` for new functionality
3. Use **F5** in VSCode to build and debug
4. Run tests with **Ctrl+Shift+P** → "Tasks: Run Task" → "Run Tests"
5. Format code automatically on save (configured)

## Extending the Project

- Add new source files to `src/` and they'll be automatically included
- Add corresponding headers to `include/`
- Create tests in `tests/` following the existing pattern
- Use the CMake `add_executable()` or `add_library()` functions for complex projects

## License

This boilerplate is provided as-is for educational and development purposes.