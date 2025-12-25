#pragma once
#include "../enums/SpotType.h"
#include "./Vehicle.h"

class ParkingSpot {
private:
    std::string spotId;
    SpotType type;
    bool occupied;
    const Vehicle* vehicle{nullptr};

public:
    ParkingSpot(const std::string& id, SpotType type) 
        : spotId(id), type(type) {}

    bool isAvailable() const { return !occupied; }

    bool canFit(const Vehicle&) const {
        return !occupied;
    }

    void parkVehicle(const Vehicle& v) {
        vehicle = &v;
        occupied = true;
    }

    void unparkVehicle() {
        vehicle = nullptr;
        occupied = false;
    }
};