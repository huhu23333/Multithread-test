cmake_minimum_required(VERSION 3.10)
project(MultithreadTest CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)
set(CMAKE_BUILD_TYPE Release)

include_directories(
    ${PROJECT_SOURCE_DIR}/hidden_code/include
)

add_executable(main
    src/main.cpp
)

target_link_libraries(main ${PROJECT_SOURCE_DIR}/hidden_code/libhidden_code.so)

set_target_properties(main PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${PROJECT_SOURCE_DIR}"
)
