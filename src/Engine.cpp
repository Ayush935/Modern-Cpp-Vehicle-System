#include "vehicle/Engine.h"

Engine::Engine(EngineType type, int horsepower): _type{type}, _horsepower{horsepower}{}

EngineType Engine::getType() const {return _type;}

int Engine::getHorsePower() const {return _horsepower;}