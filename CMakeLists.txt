cmake_minimum_required(VERSION 3.16)
project(cybernet VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(cybernet src/main.cpp)

if(WIN32)
    target_link_libraries(cybernet PRIVATE ws2_32)
endif()

enable_testing()
add_executable(test_cybernet tests/test_main.cpp)
add_test(NAME CyberNetTests COMMAND test_cybernet)
