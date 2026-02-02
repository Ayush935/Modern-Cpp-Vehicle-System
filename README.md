# Modern C++ Vehicle Factory System

A clean, modern C++ project demonstrating object-oriented design, RAII,
explicit ownership using smart pointers, and factory-based object creation.
Built with C++20 and CMake.

This project is intentionally small and focused, designed to showcase
production-quality C++ fundamentals rather than a large feature set.

---

## Key Highlights

- Modern C++ (C++20)
- RAII-based memory management
- `std::unique_ptr` for explicit ownership
- Factory pattern for controlled object creation
- Clear separation of interface and implementation
- Target-based CMake build system
- Cross-platform (Linux / macOS / Windows)

---

## Project Structure

```text
Modern-CPP-Vehicle-System/
├── CMakeLists.txt
├── README.md
├── design.md
├── include/
│   ├── factory/
│   │   └── VehicleFactory.h
│   ├── types/
│   │   ├── CarType.h
│   │   ├── EngineType.h
│   │   └── FuelType.h
│   └── vehicle/
│       ├── Car.h
│       └── Engine.h
├── src/
│   ├── main.cpp
│   ├── Car.cpp
│   ├── Engine.cpp
│   └── VehicleFactory.cpp
└── .gitignore
```
