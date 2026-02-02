cmake_minimum_required(VERSION 3.16)

project(vehicle_factory
       VERSION 1.0
       LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(vehicle_core
            src/Car.cpp
            src/Engine.cpp
            src/VehicleFactory.cpp)

target_include_directories(vehicle_core
    PUBLIC
        ${PROJECT_SOURCE_DIR}/include
)

add_executable(vehicle_app
    app/main.cpp
)

target_link_libraries(vehicle_app
    PRIVATE vehicle_core
)