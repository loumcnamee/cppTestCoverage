# cpp_cmake_template
A template for C++ projects using CMAKE

This repository contains a template for a C++ application using CMake for the build system.
It includes support to build a static library containing classes, a google test project that test the library and an application that uses the library classes.

## Organization

### Folder structure
```
├ .vscode           # contains files to support integration with VS Code
├ aLib              # contains C++ classes built into the library aLib
├ aTest             # contains unit tests of classes in aLib
├ theApp            # main entry point using the classes in aLib
├ CMakeLists.txt    # main Cmake project file that references CMake projects in aLib, aTest, and theApp folders
```
## Important Files
* CMakeLists.txt    # this is the main CMake project file. Calling it with CMake will configure, build the entire project

## Toolchain

You will need the following tools to build this project
* an operating system to run CMake, the builder, compiler and linker
** options are
* CMake
* a build tool like Make, Ninja, NMake, etc
* a C++ compiler and linker
* (optional) an integrated development environment e.g. VS Code, CLion, CodeBlocks, MS Visual Studio


## Helpful References
 https://cmake.org/cmake/help/latest/
 https://code.visualstudio.com/docs/cpp/cmake-quickstart
 https://google.github.io/googletest/
 

## Test Coverage (gcov/lcov)

To generate a test coverage report using gcov and lcov:

1. Configure the project with coverage enabled:
   ```sh
   cmake -DCOVERAGE=ON -B build && cmake --build build
   ```
2. Run the coverage target to execute tests and generate the report:
   ```sh
   cmake --build build --target coverage
   ```
3. Open the HTML report at `build/coverage/index.html` in your browser.

Notes:
- Coverage is only supported with GCC or Clang.
- The report excludes system and test code by default.
 

Here is the plan content, ready to be created in an untitled file named untitled:plan-addTestCoverage.prompt.md (without frontmatter):

---

## Plan: Add Test Coverage with gcov & lcov to CMake C++ Project

Add code coverage reporting to the CMake-based C++ project using gcov and lcov, so that running tests with gtest produces coverage data and generates an HTML report. This will help track which parts of the codebase are exercised by the tests.

**Steps**

### Phase 1: CMake Configuration
1. Update the top-level CMakeLists.txt to add a COVERAGE option (ON/OFF, default OFF).
2. When COVERAGE is ON and using GCC, add coverage flags (`-g -O0 --coverage`) to all targets (library, app, tests).
3. Ensure coverage flags are only added for GCC/Clang and not for other compilers.
4. Add a custom CMake target (e.g., `coverage`) to:
   - Run tests (depends on test target).
   - Collect coverage data using lcov.
   - Generate an HTML report using genhtml.

### Phase 2: Test and Report Generation
5. Document the workflow in README.md:
   - How to build with coverage enabled.
   - How to run tests and generate the report.
   - Where to find the HTML report.

**Relevant files**
- CMakeLists.txt (top-level): Add coverage option, flags, and custom target.
- aLib/CMakeLists.txt, theApp/CMakeLists.txt, aTest/CMakeLists.txt: Ensure they inherit coverage flags.
- README.md: Add usage instructions.

**Verification**
1. Build the project with coverage enabled: `cmake -DCOVERAGE=ON -B build && cmake --build build`
2. Run the coverage target: `cmake --build build --target coverage`
3. Confirm that an HTML report is generated (e.g., `build/coverage/index.html`) and that it reflects test coverage for aLib and theApp.
4. Check that disabling coverage removes the flags and does not generate coverage data.

**Decisions**
- Only GCC/Clang are supported for coverage.
- Coverage is opt-in via a CMake option.
- Coverage data is generated in the build directory.

**Further Considerations**
1. Should coverage include the main application (theApp) or just the library and tests? (Default: include all targets built with coverage flags.)
2. Optionally, add `.lcov` and coverage output to .gitignore.

---

You can now copy this content into an untitled file named untitled:plan-addTestCoverage.prompt.md for further refinement. Let me know if you want to proceed with any edits or refinements!