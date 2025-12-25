#pragma once
#include <string>
#include <ctime>
#include "./Vehicle.h"

class ParkingTicket {
private:
    std::string ticketId;
    const Vehicle& vehicle;
    std::time_t entryTime;

public:
    ParkingTicket(const std::string& id, const Vehicle& v) 
        : ticketId(id), vehicle(v), entryTime(std::time(nullptr)) {}
    
    std::string getId() const {
        return ticketId;
    }
};