#include "MinitruckRentalContract.h"
    #include <algorithm>
    #include <stdexcept>

    MinitruckRentalContract::MinitruckRentalContract(int id, int hours, float rate,
                                                     float kg, float kgCost)
        : RentalContract(id, hours, rate) {
        if (!setPayload(kg) || !setCostPerKg(kgCost))
            throw std::invalid_argument("Invalid payload details");
    }

    bool MinitruckRentalContract::setPayload(float kg) {
        if (!(kg >= 0.0f))
            return false;
        payload = kg;
        return true;
    }

    bool MinitruckRentalContract::setCostPerKg(float cost) {
        if (!(cost > 0.0f))
            return false;
        costPerKg = cost;
        return true;
    }

    float MinitruckRentalContract::calculatePayloadFee() const {
        return payload * costPerKg;
    }

    float MinitruckRentalContract::computeRentalFee() const {
        return getRentalHours() * getCostPerHour() + calculatePayloadFee()
             + std::max(15.0f, payload * 0.02f);
    }
