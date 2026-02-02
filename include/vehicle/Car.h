#pragma once

#include "vehicle/Engine.h"
#include "types/FuelType.h"
#include "types/CarType.h"
#include <memory>
#include <string>
#include <iostream>


class Car{
    public:
    Car(std::string car_name, CarType car_type, FuelType fuel_type, std::unique_ptr<Engine> engine);

    ~Car();
    Car(const Car&);
    Car &operator=(const Car&);
    Car(Car &&) noexcept;
    Car &operator=(Car&&) noexcept;

    const Engine& getEngine() const;
    const std::string& getName() const;

    friend std::ostream& operator<<(std::ostream &os, const Car& car);

    private:
    std::string _car_name;
    CarType _car_type;
    FuelType _fuel_type;
    std::unique_ptr<Engine> _engine;
};