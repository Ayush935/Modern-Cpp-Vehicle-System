#pragma once

#include "vehicle/Car.h"
#include "types/CarType.h"
#include "types/EngineType.h"
#include <memory>
#include <string>

class VehicleFactory{
    public:
    static std::unique_ptr<Car> createCar(
        const std::string& car_name,
        CarType car_type,
        EngineType engine_type,
        FuelType fuel_type
    );
};