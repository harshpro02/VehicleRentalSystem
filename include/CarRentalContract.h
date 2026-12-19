#ifndef CAR_RENTAL_CONTRACT_H
#define CAR_RENTAL_CONTRACT_H

#include "RentalContract.h"

class CarRentalContract : public RentalContract {
public:
    CarRentalContract(int id, int hours, float rate, int seats, float seatCost);

    bool setCostPerChildSeat(float cost);
    bool setNumberOfChildSeats(int count);
    float getChildSeatFee() const;
    float computeRentalFee() const override;

private:
    int numberofChildSeats;
    float costPerChildSeat;
};

#endif
