cmake_minimum_required(VERSION 3.16)

project(Squelette LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core)

add_executable(Squelette
  main.cpp
  Addition.cpp Addition.h Constante.cpp Constante.h Division.cpp Division.h Expression.cpp Expression.h Multiplication.cpp Multiplication.h OperateurBinaire.cpp OperateurBinaire.h Soustraction.cpp Soustraction.h
)
target_link_libraries(Squelette PRIVATE Qt${QT_VERSION_MAJOR}::Core)

include(GNUInstallDirs)
install(TARGETS Squelette
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
