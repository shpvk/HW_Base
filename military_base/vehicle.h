#pragma once
#include "base.h"

class Vehicle
{
protected:
    double petrol_amount_;
    double tank_volume_;

    double fuel_needed_to_full() const;
    void add_petrol(double v);

public:
    Vehicle(double petrol_amount, double tank_volume);

    double getTankVolume() const;
    double getPetrolAmount() const;

    virtual void arrive();
    virtual bool leave();
    virtual ~Vehicle() {};
};
