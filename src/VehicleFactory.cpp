#include "factory/VehicleFactory.h"
#include "vehicle/Engine.h"

std::unique_ptr<Car> VehicleFactory::createCar(const std::string& name, CarType car_type, EngineType engine_type, FuelType fuel_type){
    int hp = (engine_type == EngineType::Electric) ? 200 : 150;

    auto engine = std::make_unique<Engine>(engine_type,hp);

    return std::make_unique<Car>(name,car_type,fuel_type,std::move(engine));
}