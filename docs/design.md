````markdown
# Design Document – Modern C++ Vehicle Factory System

## 1. Design Goals

The goals of this project are to:

- Demonstrate modern C++ best practices
- Make ownership and lifetime explicit
- Keep the design simple and readable
- Avoid premature abstraction or over-engineering

This is a foundational system intended for clarity and interview discussion.

---

## 2. Core Design Decisions

### 2.1 Factory Pattern

Object creation is centralized in `VehicleFactory`.

Why a factory:

- Encapsulates construction logic
- Prevents scattered object creation
- Makes configuration decisions explicit
- Simplifies future extension

```cpp
std::unique_ptr<Car> VehicleFactory::createCar(...)
```
````
