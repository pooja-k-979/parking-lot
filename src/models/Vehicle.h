#pragma once
#include "../enums/VehicleType.h"
#include <string>


class Vehicle {
private:
  std::string licenseNumber;
  VehicleType type;

public:
  Vehicle(const std::string &number, VehicleType type)
      : licenseNumber(number), type{type} {}

  VehicleType getType() const { return type; }
};