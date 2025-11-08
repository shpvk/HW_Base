#pragma once
#include "vehicle.h"

class Bus : public Vehicle
{
public:
    Bus(int passengers, int seats, double petrol, double max_petrol);

    int getPeopleCount() const;
    int getMaxSeats() const;

    void arrive() override;
    bool leave() override;

private:
    int passengers_;
    int seats_;
};
