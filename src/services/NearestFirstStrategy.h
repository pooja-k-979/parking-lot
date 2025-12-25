#pragma once
#include <optional>
#include "./ParkingStrategy.h"

class NearestFirstStrategy : public ParkingStrategy {
public:
    std::optional<ParkingSpot*> findSpot (
        std::vector<ParkingFloor>& floors,
        const Vehicle& vehicle
    ) override {
        for(auto& floor : floors) {
            auto spot = floor.findAvailableSpot(vehicle);
            if(spot.has_value()) {
                return spot;
            }
        }
        return std::nullopt;
    }
};