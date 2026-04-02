cmake_minimum_required(VERSION 3.14)

add_executable(theApp theApp.cpp)

# Add coverage flags if COVERAGE is ON
if(COVERAGE AND (CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang"))
	target_compile_options(theApp PRIVATE --coverage -O0 -g)
	target_link_libraries(theApp PRIVATE --coverage)
endif()



# Link the executable to the Hello library. Since the Hello library has
# public include directories we will use those link directories when building
# the application
target_link_libraries (theApp LINK_PUBLIC aLib)
