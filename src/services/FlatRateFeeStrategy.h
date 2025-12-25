#pragma once
#include "./FeeStrategy.h"

class FlatRateFeeStrategy : public FeeStrategy {
public:
    double calculateFee(const ParkingTicket&) override {
        return 50.0;
    }
};