#include "factory/VehicleFactory.h"
#include <vector>
#include <algorithm>
#include <iostream>

int main(){
    std::vector<std::unique_ptr<Car>> Cars;

    Cars.push_back(VehicleFactory::createCar("Tesla", CarType::Sedan, EngineType::Electric, FuelType::Electric));
    Cars.push_back(VehicleFactory::createCar("BMW",CarType::Suv,EngineType::Diesel, FuelType::Diesel));

    auto electricCars = std::count_if(
        Cars.begin(), Cars.end(),
        [](const auto& car){
            return car->getEngine().getType() == EngineType::Electric;
        }
    );

    std::cout << "Electric cars count: "<< electricCars << std::endl;
}