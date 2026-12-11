cmake_minimum_required(VERSION 3.20)
project(idkc CXX)
set(CMAKE_CXX_STANDARD 20)

find_package(antlr4-runtime REQUIRED)

file(GLOB GRAMMAR_SRC "grammar/*.cpp")
add_executable(idkc src/main.cpp ${GRAMMAR_SRC}
        include/idk.hpp
        include/ast.hpp
        include/monomorph.hpp
        include/preproc.hpp
        include/sema.hpp
        include/codegen.hpp)

target_include_directories(idkc PRIVATE include grammar ${ANTLR4_INCLUDE_DIRS})
target_link_libraries(idkc antlr4_static)

add_executable(idkfmt src/fmt_main.cpp ${GRAMMAR_SRC}
        include/idk.hpp
        include/ast.hpp
        include/fmt.hpp)

target_include_directories(idkfmt PRIVATE include grammar ${ANTLR4_INCLUDE_DIRS})
target_link_libraries(idkfmt antlr4_static)

add_executable(idklsp src/lsp_main.cpp ${GRAMMAR_SRC}
        include/idk.hpp
        include/ast.hpp
        include/monomorph.hpp
        include/preproc.hpp
        include/sema.hpp
        include/json.hpp
        include/lsp.hpp)

target_include_directories(idklsp PRIVATE include grammar ${ANTLR4_INCLUDE_DIRS})
target_link_libraries(idklsp antlr4_static)

if(CMAKE_INSTALL_PREFIX_INITIALIZED_TO_DEFAULT)
    set(CMAKE_INSTALL_PREFIX "/usr/local" CACHE PATH "Default install prefix" FORCE)
endif()

install(TARGETS idkc idkfmt idklsp RUNTIME DESTINATION bin)
install(DIRECTORY std DESTINATION include/idk)