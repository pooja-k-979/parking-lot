#pragma once
#include <vector>
#include <optional>
#include "../models/ParkingFloor.h"

class ParkingStrategy {
    public:
        virtual ~ParkingStrategy() = default;

    virtual std::optional<ParkingSpot*> findSpot (
        std::vector<ParkingFloor>& floors,
        const Vehicle& vehicle
    ) = 0;
};