cmake_minimum_required(VERSION 3.14)

add_library(aLib STATIC Date.cpp)

# Add coverage flags if COVERAGE is ON
if(COVERAGE AND (CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang"))
	target_compile_options(aLib PRIVATE --coverage -O0 -g)
	target_link_libraries(aLib PRIVATE --coverage)
endif()

# Make sure the compiler can find include files for our  library
# when other libraries or executables link to the library
target_include_directories (aLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})