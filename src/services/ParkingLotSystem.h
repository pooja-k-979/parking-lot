#pragma once
#include <vector>
#include <unordered_map>
#include <memory>
#include <optional>
#include "../models/ParkingFloor.h"
#include "../models/ParkingTicket.h"
#include "./ParkingStrategy.h"
#include "./FeeStrategy.h"

class ParkingLotSystem {
private:
    std::vector<ParkingFloor*> floors;
    std::unordered_map<std::string, ParkingTicket> activeTickets;
    std::unique_ptr<ParkingStrategy> parkingStrategy;
    std::unique_ptr<FeeStrategy> feeStrategy;
    int ticketCounter{0};

public:
    ParkingLotSystem(
        std::unique_ptr<ParkingStrategy> ps,
        std::unique_ptr<FeeStrategy> fs
    ) : parkingStrategy(std::move(ps)), feeStrategy(std::move(fs)) {}

    void addFloor(const ParkingFloor& floor) {
        floors.push_back(floor);
    }

    std::optional<ParkingTicket> parkVehicle(const Vehicle& vehicle) {
        auto spotOpt = parkingStrategy->findSpot(floors, vehicle);
        if(!spotOpt.has_value) return std::nullopt;

        ParkingSpot* spot = spotOpt.value();
        spot->parkVehicle(vehicle);

        std::string ticketId = "T" + std::to_string(++ticketCounter);
        ParkingTicket ticket(ticketId, vehicle);
        activeTickets[ticketId] = ticketId;

        return ticket;
    }

};

