#pragma once
#include "types/EngineType.h"
#include <string>

class Engine{
    public:
    explicit Engine(EngineType type, int horsepower);
    Engine(const Engine&) = default;
    Engine &operator=(const Engine&) = default;
    Engine(Engine&&) = default;
    Engine &operator=(Engine&&) = default;
    ~Engine() = default;
    
    EngineType getType() const;
    int getHorsePower() const;
    
    private:
    EngineType _type;
    int _horsepower;
};