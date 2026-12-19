#ifndef MINITRUCK_RENTAL_CONTRACT_H
#define MINITRUCK_RENTAL_CONTRACT_H

#include "RentalContract.h"

class MinitruckRentalContract : public RentalContract {
public:
    MinitruckRentalContract(int rentalId, int rentalHours,
                            float costPerHour, float payload, float costPerKg);

    bool setPayload(float kg);
    bool setCostPerKg(float cost);
    float calculatePayloadFee() const;
    float computeRentalFee() const override;

private:
    float payload;
    float costPerKg;
};

#endif
