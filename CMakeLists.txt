cmake_minimum_required(VERSION 3.14)

project(amazonApi LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core HttpServer Sql)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core HttpServer Sql)

message(STATUS "Detected Qt major version: ${QT_VERSION_MAJOR}")

add_executable(amazonApi
  main.cpp
  server/httpserver.h server/httpserver.cpp
  controller/categorycontroller.h controller/categorycontroller.cpp
  routes/categoryroutes.h routes/categoryroutes.cpp

  models/categoryrepository.h models/categoryrepository.cpp
  server/databasemanager.h server/databasemanager.cpp
)
target_link_libraries(amazonApi Qt${QT_VERSION_MAJOR}::Core
                                Qt${QT_VERSION_MAJOR}::Sql
                                Qt${QT_VERSION_MAJOR}::HttpServer
                      )

include(GNUInstallDirs)
install(TARGETS amazonApi
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
