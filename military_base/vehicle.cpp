#include "vehicle.h"

Vehicle::Vehicle(double petrol_amount, double tank_volume)
    : petrol_amount_(petrol_amount), tank_volume_(tank_volume)
{

}

double Vehicle::getTankVolume() const
{
    return tank_volume_;
}

double Vehicle::getPetrolAmount() const
{
    return petrol_amount_;
}

double Vehicle::fuel_needed_to_full() const
{
    double need = tank_volume_ - petrol_amount_;
    if (need < 0)
    {
        need = 0;
    }
    return need;
}

void Vehicle::add_petrol(double v)
{
    petrol_amount_ += v;
}

void Vehicle::arrive()
{
    Base::vehicles_on_base += 1;
    Base::people_on_base += 1;
}

bool Vehicle::leave()
{
    double need = fuel_needed_to_full();
    if (Base::people_on_base < 1)
    {
        return false;
    }

    if (Base::petrol_on_base + 1e-9 < need)
    {
        return false;
    }

    Base::petrol_on_base -= need;
    add_petrol(need);
    Base::people_on_base -= 1;
    Base::vehicles_on_base -= 1;
    return true;
}
