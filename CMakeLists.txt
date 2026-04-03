
cmake_minimum_required(VERSION 3.14)


project(cmake_template VERSION 0.1.0 LANGUAGES C CXX)

# Enable CTest for the whole project
enable_testing()

# === Coverage Option ===
option(COVERAGE "Enable coverage reporting with gcov/lcov" OFF)

# Only add coverage flags for GCC/Clang and if COVERAGE is ON
if(COVERAGE)
	if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
		message(STATUS "Building with coverage flags")
		set(COVERAGE_FLAGS "-g -O0 --coverage")
		set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} ${COVERAGE_FLAGS}")
		set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} ${COVERAGE_FLAGS}")
	else()
		message(WARNING "Coverage only supported with GCC or Clang.")
	endif()
endif()



add_subdirectory(aLib)
add_subdirectory(aTest)
add_subdirectory(theApp)

# === Coverage Target ===
if(COVERAGE AND (CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang"))
	find_program(LCOV_PATH lcov)
	find_program(GENHTML_PATH genhtml)
	if(LCOV_PATH AND GENHTML_PATH)
		add_custom_target(coverage
			COMMAND ${LCOV_PATH} --directory . --zerocounters
			COMMAND ${CMAKE_CTEST_COMMAND} --output-on-failure
			COMMAND ${LCOV_PATH} --directory . --capture --output-file coverage.info --ignore-errors mismatch
			COMMAND ${LCOV_PATH} --remove coverage.info '/usr/*' '*/aTest/*' '*/include/gtest/*' 'src'  --output-file coverage.info.cleaned
			COMMAND ${GENHTML_PATH} coverage.info.cleaned --output-directory coverage
			WORKING_DIRECTORY ${CMAKE_BINARY_DIR}
			COMMENT "Generating coverage report with lcov/genhtml"
			DEPENDS aTest
		)
	else()
		message(WARNING "lcov/genhtml not found, coverage target will not be available.")
	endif()
endif()


#add_executable(cpptest cpptest.cpp)

