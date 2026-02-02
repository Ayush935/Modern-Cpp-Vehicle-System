#include "vehicle/Car.h"

Car::Car(std::string car_name,CarType car_type, FuelType fuel_type, std::unique_ptr<Engine> engine)
: _car_name(std::move(car_name)),_car_type(car_type),_fuel_type(fuel_type),_engine(std::move(engine)) {}

Car::~Car() = default;

Car::Car(const Car& other)
: _car_name(other._car_name),_car_type(other._car_type),_fuel_type(other._fuel_type),_engine(std::make_unique<Engine>(*_engine)) {}

Car& Car::operator=(const Car& other)
{ if(this != &other){
    _car_name = other._car_name;
    _car_type = other._car_type;
    _fuel_type = other._fuel_type;
    _engine = std::make_unique<Engine>(*other._engine);
} 
  return *this; }

Car::Car(Car&& other) noexcept = default;
Car& Car::operator=(Car&& other) noexcept = default;

const Engine& Car::getEngine() const{
    return *_engine;
}

const std::string& Car::getName() const{
    return _car_name;
}

std::ostream& operator<<(std::ostream& os, const Car& Car){
    os << "Car: " << Car._car_name;
    return os;
}
