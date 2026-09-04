cmake_minimum_required(VERSION 3.25.0)
project(lab_inheritance VERSION 0.1.0)

if(NOT(UNIX AND NOT APPLE))
    set(CMAKE_CXX_COMPILER /usr/bin/clang++)
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Add the main executable
add_executable(lab_app src/main.cpp)

# Add the subdirectories containing the source files
add_subdirectory(src)

# Link the subdirectory targets to the main executable
target_link_libraries(lab_app SrcTarget)

set(CPACK_PROJECT_NAME ${PROJECT_NAME})
set(CPACK_PROJECT_VERSION ${PROJECT_VERSION})
include(CPack)


