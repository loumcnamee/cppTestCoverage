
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

