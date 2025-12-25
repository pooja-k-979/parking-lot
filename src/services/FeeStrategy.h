#pragma once
#include "../models/ParkingTicket.h"

class FeeStrategy {
public:
    virtual ~FeeStrategy() = default;
    virtual double calculateFee(const ParkingTicket&) = 0;
};