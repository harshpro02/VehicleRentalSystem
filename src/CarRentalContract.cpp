//
// Created by Shalini Jaspal on 2026-12-17.
//

#include "CarRentalContract.h"

#include <algorithm>
#include <stdexcept>

CarRentalContract::CarRentalContract(int id, int hours, float rate,
                                     int seats, float seatCost)
    : RentalContract(id, hours, rate) {
    if (!setNumberOfChildSeats(seats) || !setCostPerChildSeat(seatCost)) {
        throw std::invalid_argument("Invalid child seat details");
    }
}

bool CarRentalContract::setCostPerChildSeat(float cost) {
    if (!(cost > 0.0f)) {
        return false;
    }
    costPerChildSeat = cost;
    return true;
}

bool CarRentalContract::setNumberOfChildSeats(int count) {
    if (count < 0 || count > 3) {
        return false;
    }
    numberofChildSeats = count;
    return true;
}

float CarRentalContract::getChildSeatFee() const {
    return costPerChildSeat * numberofChildSeats;
}

float CarRentalContract::computeRentalFee() const {
    return getRentalHours() * getCostPerHour() + getChildSeatFee()
         + std::max(10.0f, numberofChildSeats * 5.0f);
}
