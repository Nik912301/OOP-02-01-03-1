cmake_minimum_required(VERSION 3.16)

project(OOP_02_01_03 VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)

set(PROJECT_SOURCES
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    paintarea.cpp
    paintarea.h
    storage.cpp
    storage.h
    ccircle.cpp
    ccircle.h
)

if(QT_VERSION_MAJOR GREATER_EQUAL 6)
    qt_add_executable(OOP_02_01_03
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}
    )
else()
    add_executable(OOP_02_01_03 ${PROJECT_SOURCES})
endif()

target_link_libraries(OOP_02_01_03 PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)

target_compile_features(OOP_02_01_03 PRIVATE cxx_std_17)

set_target_properties(OOP_02_01_03 PROPERTIES
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

include(GNUInstallDirs)
install(TARGETS OOP_02_01_03
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(OOP_02_01_03)
endif()
