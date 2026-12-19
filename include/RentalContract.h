//
// Created by Shalini Jaspal on 2026-12-17.
//

 #ifndef RENTAL_CONTRACT_H
    #define RENTAL_CONTRACT_H

    class RentalContract {
    public:
        RentalContract(int rentalId, int rentalHours, float costPerHour = 1.50f);
        virtual ~RentalContract() = default;

        int getRentalId() const;
        int getRentalHours() const;
        float getCostPerHour() const;
        virtual float computeRentalFee() const = 0;

    private:
        int rentalId;
        int rentalHours;
        float costPerHour;
    };

    #endif
