#pragma once
#include "vehicle.h"

class Truck : public Vehicle
{
public:
    Truck(double load, double max_load, double petrol, double max_petrol);

    double getCurrentLoad() const;
    double getMaxLoad() const;

    void arrive() override;
    bool leave() override;

private:
    double transported_weight_;
    double max_load_;
};
