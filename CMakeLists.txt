cmake_minimum_required(VERSION 3.20)
project(idkc CXX)
set(CMAKE_CXX_STANDARD 20)

find_package(antlr4-runtime REQUIRED)

file(GLOB GRAMMAR_SRC "grammar/*.cpp")
add_executable(idkc src/main.cpp ${GRAMMAR_SRC}
        include/idk.hpp
        include/ast.hpp
        include/sema.hpp
        include/codegen.hpp)

target_include_directories(idkc PRIVATE include grammar ${ANTLR4_INCLUDE_DIRS})
target_link_libraries(idkc antlr4_static)