cmake_minimum_required(VERSION 3.16)

project(ProjetExpression LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Bibliothèque : toutes les classes du modèle Expression
add_library(expression STATIC
    include/Expression.h               src/Expression.cpp
    include/Constante.h                src/Constante.cpp
    include/OperateurBinaire.h         src/OperateurBinaire.cpp
    include/operateurs/Addition.h      src/operateurs/Addition.cpp
    include/operateurs/Soustraction.h  src/operateurs/Soustraction.cpp
    include/operateurs/Multiplication.h src/operateurs/Multiplication.cpp
    include/operateurs/Division.h      src/operateurs/Division.cpp
)
target_include_directories(expression PUBLIC include)

if(MSVC)
    target_compile_options(expression PRIVATE /W4)
else()
    target_compile_options(expression PRIVATE -Wall -Wextra)
endif()

# Programme de démonstration
add_executable(Squelette src/main.cpp
    include/ExpressionManager.h)
target_link_libraries(Squelette PRIVATE expression)

# Tests des cas d'utilisation (lancer avec : ctest)
enable_testing()
add_executable(tests_expression tests/test_cas_utilisation.cpp)
target_link_libraries(tests_expression PRIVATE expression)
add_test(NAME cas_utilisation COMMAND tests_expression)
