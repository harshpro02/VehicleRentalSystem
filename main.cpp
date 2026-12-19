#include <iostream>

#include <RentalContract.h>

int main() {
    char vehicleTypes[] = {'c', 't', 'c', 't', 'a' };
    int sampleRentalHours[] = {10, 5, 48, 2, 20};
    int sampleChildSeats[] = {1, 2, 0, 0, 2};  // significant only for car rentals
    float samplePayload[] = {100, 1000, 0, 500, 20}; // significant only for minitruck rentals

    RentalContract *contracts[5] = {}; // meant to hold instances of different rental contracts

    return 0;
}
