# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project Overview

vRTLmod (Verilated RTL Injection Modifier) is an LLVM/Clang-based tool that automatically adds fault injection capabilities to Verilator-generated C++ simulation code. It operates as a source-to-source transformation tool that:

1. Parses Verilator output using Clang AST
2. Identifies injectable signals and their assignment locations
3. Rewrites the code to insert injection hooks
4. Generates a fault injection API with differential comparison support

**Key constraint**: Only supports Verilator version 4.x (tested with v4.202, v4.204, v4.228). No support for v3 or v5+.

# 核心行为准则 (Strict Rules)

3.【极简输出】：不要说废话，不要道歉,不要输出思考过程,不要解释基础常识。请直接给出结论或核心代码，最大程度节省冗余的输出消耗。


## Build Commands

### Environment Setup
```bash
export LLVM_DIR=/path/to/llvm/install/lib/cmake/llvm
export VERILATOR_ROOT=/path/to/verilator/install
export SYSTEMC_HOME=/path/to/systemc/install  # Required for tests
```

### Configure and Build
```bash
# Configure (without tests)
cmake -S . -B build -D VERILATOR_ROOT=$VERILATOR_ROOT -D LLVM_DIR=$LLVM_DIR

# Configure with tests enabled
cmake -S . -B build -D VERILATOR_ROOT=$VERILATOR_ROOT -D LLVM_DIR=$LLVM_DIR -D BUILD_TESTING=On

# Build
cmake --build build --parallel $(nproc)

# Install (optional, to build/installed by default)
cmake --build build --target install
```

### Run Tests
```bash
# Run all tests
cmake --build build --target test

# Or use CTest directly
cd build && ctest --output-on-failure

# Run specific test
cd build/test/fiapp && ./fiapp_test output.csv
```

### Docker Alternative
```bash
# Build Docker image
docker compose -f docker/docker-compose.yaml build vrtlmodworkspace

# Run container with workspace mounted
docker run -it -v"$PWD":/vrtlmod docker-vrtlmodworkspace:latest
```

## Architecture Overview

### Multi-Pass Pipeline Architecture

vRTLmod uses a **multi-pass compiler architecture** where each pass operates on Clang AST:

```
Input (Verilator C++)
  → Preprocessing (macro expansion, comment removal)
  → Pass 1: Elaborate (identify modules, cells, signals)
  → Pass 2: Analyze (find injection points in _sequent functions)
  → XML Generation
  → Pass 3: Injection Rewrite (insert fault injection code)
  → Pass 4: Signal Decl Rewrite (modify signal declarations)
  → API Generation (create VrtlmodAPI and DiffAPI)
  → Output (modified C++ + injection API)
```

### Core Components

**VrtlmodCore** (`src/core/core.cpp`, `include/vrtlmod/core/core.hpp`)
- Central orchestrator managing the entire transformation pipeline
- Maintains `Context` with all discovered modules, cells, signals, and injection targets
- Coordinates file preparation, pass execution, XML generation, and API building
- Key methods: `prepare_sources()`, `prepare_headers()`, `build_xml()`, `build_api()`

**Pass System** (`src/passes/`, `include/vrtlmod/passes/`)
- All passes inherit from `VrtlmodPass` base class
- Each pass implements `action()` called for AST matches and optional `end_of_translation()`
- **ElaboratePass**: Discovers module hierarchy, cells, and variable declarations
- **AnalyzePass**: Identifies sequential assignments as potential injection points
- **InjectionRewriter**: Inserts injection statements at identified locations
- **SignalDeclRewriter**: Modifies header files to support injection metadata

**Type System** (`src/core/types.cpp`, `include/vrtlmod/core/types.hpp`)
- **Module**: Represents a Verilator-generated class (e.g., `Vfiapp`)
- **Cell**: Instance of a module within another module
- **Variable**: Signal/port within a module (potential injection target)
- **Target**: Abstract base for injectable entities with hierarchy information

**VrtlParser** (`src/core/vrtlparse.cpp`)
- Wraps Clang's AST matching and rewriting facilities
- Provides helper methods like `parse_sequential_assignment()` and `is_in_sequent()`
- Manages the `Rewriter` for source code modifications

**API Generator** (`src/vapi/generator.cpp`)
- Generates three key outputs:
  1. **VrtlmodAPI**: Basic injection interface (`inject()`, `clear_injection()`)
  2. **VrtlmodAPIDifferential**: Compares faulty vs reference models (`compare_fast()`, `compute_diff_vector()`)
  3. **targetdictionary.hpp**: Metadata for all injectable targets
- Uses template files in `src/vapi/templates/` for code generation

### Key Data Flow

1. **Elaboration Phase**: AST matchers identify Verilator patterns (modules starting with `V`, cells, signals)
2. **Analysis Phase**: Finds assignments in `_sequent*` functions (sequential logic) and marks them as injection locations
3. **Filtering**: Optional XML whitelist filters which signals become injection targets
4. **Rewriting Phase**:
   - Synchronous injection: wraps expressions with `vrtlfi_inject()`
   - Sequential injection: appends `vrtlfi_sequent_inject()` at compound statement ends
5. **API Generation**: Creates wrapper classes that expose injection interface to test code

### Important Patterns

**AST Matching Strategy**
- Uses Clang's `ASTMatcher` DSL to find specific code patterns
- Matchers are defined in each pass (e.g., `sea_binary_trivial`, `sea_binary_array_1d`)
- Different matchers handle various assignment forms (simple, array, operator overload, multi-dimensional)

**Verilator Code Conventions**
- Top module class: `V<design_name>` (e.g., `Vfiapp`)
- Symbol table: `V<design_name>__Syms` (special handling, excluded from macro cleanup)
- Sequential functions: `_sequent__TOP__<n>` where actual signal updates occur
- Combinational functions: `_combo__TOP__<n>` for combinational logic

**XML Structure**
- Generated `*-vrtlmod.xml` describes the complete injectable hierarchy
- Can be used as whitelist input (`--wl-regxml`) to selectively enable injections
- Contains module instances, signal types, bit widths, and injection locations

## Command Line Usage

```bash
# Basic usage
./build/vrtlmod --out=output_dir Vtop.cpp Vtop__*.cpp -- \
  clang++ -I verilator_output_dir -I $VERILATOR_ROOT/include

# With SystemC
./build/vrtlmod --systemc --out=output_dir Vtop.cpp -- \
  clang++ -I verilator_output_dir -I $SYSTEMC_HOME/include

# With whitelist filtering
./build/vrtlmod --wl-regxml=filter.xml --out=output_dir Vtop.cpp --

# Generate XML only (no code modification)
./build/vrtlmod --xml-only --out=output_dir Vtop.cpp --

# Silent mode (suppress warnings/info)
./build/vrtlmod --silent --out=output_dir Vtop.cpp --

# Verbose mode (detailed logging)
./build/vrtlmod --verbose --out=output_dir Vtop.cpp --
```

## Development Notes

### LLVM/Clang Version Compatibility
- Supports LLVM 11-18 (tested primarily with 13-18)
- Version-specific code guarded by `LLVM_VERSION_MAJOR` macros
- C++17 required for LLVM 16+

### Adding New Passes
1. Create header in `include/vrtlmod/passes/` inheriting from `VrtlmodPass`
2. Implement `action()` method with AST matcher logic
3. Add source file to `src/passes/`
4. Register in `CMakeLists.txt` (line 181-185)
5. Create factory function in `vrtlmod.cpp` (e.g., `CreateMyPass()`)
6. Call from `main.cpp` pipeline

### Logging System
- `LOG_FATAL()`: Terminates execution
- `LOG_ERROR()`: Error messages
- `LOG_WARNING()`: Warnings (suppressed with `--silent`)
- `LOG_INFO()`: Informational (suppressed with `--silent`)
- `LOG_VERBOSE()`: Detailed debug (enabled with `--verbose`)
- `LOG_OBLIGAT()`: Always printed

### Testing Strategy
The `test/fiapp/` example demonstrates the complete workflow:
1. Verilog design → Verilator → C++ model
2. vRTLmod processes Verilator output
3. Test harness creates faulty and reference instances
4. Differential API detects and validates fault propagation

### Common Pitfalls
- **Symbol table breakage**: `V*__Syms.h` must be excluded from macro expansion (already handled)
- **Anonymous structs**: Temporarily removed during processing, restored in postprocessing
- **RTTI requirements**: Must match LLVM build (`-fno-rtti` if LLVM built without RTTI)
- **Include paths**: Auto-includes Verilator and Clang headers unless `--no-auto-include` specified

## File Structure Highlights

- `src/main.cpp`: Entry point, orchestrates the entire pipeline
- `src/vrtlmod.cpp`: Pass factory functions
- `src/core/`: Core data structures and orchestration logic
- `src/passes/`: Individual transformation passes
- `src/vapi/`: API generation logic and templates
- `test/fiapp/`: Complete example with Verilog source, test harness
- `third_party/pugixml/`: XML parsing library (submodule)

## Related Resources

- Academic papers describing the approach are in README.adoc (ACM CF 2023, DATE 2025)
- Additional examples: https://github.com/tum-ei-eda/vrtlmod-test
- Verilator documentation: https://www.veripool.org/wiki/verilator
