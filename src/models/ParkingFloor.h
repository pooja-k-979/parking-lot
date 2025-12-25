#pragma once
#include <vector>
#include <optional>
#include "./ParkingSpot.h"

class ParkingFloor {
private:
    int floorNumber;
    std::vector<ParkingSpot> spots;

public:
    ParkingFloor(int number) : floorNumber(number) {}

    void addSpot(const ParkingSpot& spot) {
        spots.push_back(spot);
    }

    std::optional<ParkingSpot*> findAvailableSpot(const Vehicle& v) {
        for(auto& spot : spots) {
            if(spot.isAvailable() && spot.canFit(v)) {
                return &spot;
            }
        }
        return std::nullopt;
    }
};
