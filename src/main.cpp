#include <iostream>
#include "./models/ParkingLotSystem.h"
#include "services/FlatRateFeeStrategy.h"
#include "services/ParkingStrategy.h"

int main() {
    auto parkingStrategy = std::make_unique<NearestFirstStrategy>();
    auto feeStrategy = std::make_unique<FlatRateFeeStrategy>();

    ParkingLotSystem system(
        std::move(parkingStrategy),
        std::move(feeStrategy)
    );

    ParkingFloor floor1(1);
    floor1.addSpot(ParkingSpot("S1", SpotType::MEDIUM));
    system.addFloor(floor1);

    Vehicle car("KA-01-1234", VehicleType::CAR);
    auto ticket = system.parkVehicle(car);

    if(ticket.has_value()) {
        std::cout<< "Vehicle parked. Ticket ID: "
        << ticket->getID() << std::endl;
    } else {
        std::cout<< "Parking full!" << std::endl;
    }
    return 0;
}