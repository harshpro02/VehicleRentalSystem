cmake_minimum_required(VERSION 3.20)
project(VehicleRentalSystem)

set(CMAKE_CXX_STANDARD 20)

add_executable(VehicleRentalSystem main.cpp
        src/RentalContract.cpp
        include/RentalContract.h
        src/CarRentalContract.cpp
        include/CarRentalContract.h
        src/MinitruckRentalContract.cpp
        include/MinitruckRentalContract.h)

target_include_directories(VehicleRentalSystem PRIVATE
    include
)
