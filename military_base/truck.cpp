#include "truck.h"

Truck::Truck(double load, double max_load, double petrol, double max_petrol)
    : Vehicle(petrol, max_petrol), transported_weight_(load), max_load_(max_load)
{

}

double Truck::getCurrentLoad() const
{
    return transported_weight_;
}

double Truck::getMaxLoad() const
{
    return max_load_;
}

void Truck::arrive()
{
    Vehicle::arrive();
    Base::goods_on_base += transported_weight_;
    transported_weight_ = 0;
}

bool Truck::leave()
{
    double need = fuel_needed_to_full();
    if (Base::people_on_base < 1)
    {
        return false;
    }

    if (Base::petrol_on_base < need)
    {
        return false;
    }

    double can_load = max_load_;
    if (can_load > Base::goods_on_base)
    {
        can_load = Base::goods_on_base;
    }

    Base::petrol_on_base -= need;
    add_petrol(need);
    Base::people_on_base -= 1;
    Base::goods_on_base -= can_load;
    Base::vehicles_on_base -= 1;
    transported_weight_ = can_load;
    return true;
}
