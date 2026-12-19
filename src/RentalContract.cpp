//
// Created by Shalini Jaspal on 2026-12-17.
//

  #include "RentalContract.h"
    #include <stdexcept>

    RentalContract::RentalContract(int rentalId, int rentalHours, float costPerHour)
        : rentalId(rentalId), rentalHours(rentalHours), costPerHour(costPerHour) {
        if (rentalId <= 0)
            throw std::invalid_argument("Rental ID must be greater than 0");
        if (rentalHours <= 0)
            throw std::invalid_argument("Rental hours must be greater than 0");
        if (!(costPerHour > 0.0f))
            throw std::invalid_argument("Cost per hour must be greater than 0");
    }

    int RentalContract::getRentalId() const {
        return rentalId;
    }

    int RentalContract::getRentalHours() const {
        return rentalHours;
    }

    float RentalContract::getCostPerHour() const {
        return costPerHour;
    }
