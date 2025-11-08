#include "bus.h"

Bus::Bus(int passengers, int seats, double petrol, double max_petrol)
    : Vehicle(petrol, max_petrol), passengers_(passengers), seats_(seats)
{

}

int Bus::getPeopleCount() const
{
    return passengers_;
}

int Bus::getMaxSeats() const
{
    return seats_;
}

void Bus::arrive()
{
    Vehicle::arrive();
    Base::people_on_base += passengers_;
    passengers_ = 0;
}

bool Bus::leave()
{
    double need = fuel_needed_to_full();
    if (Base::people_on_base < 1)
        return false;
    if (Base::petrol_on_base + 1e-9 < need)
        return false;

    int can_take = seats_;
    int available = Base::people_on_base - 1;
    if (available < 0)
    {
        available = 0;
    }

    if (can_take > available)
    {
        can_take = available;
    }

    Base::petrol_on_base -= need;
    add_petrol(need);
    Base::people_on_base -= 1 + can_take;
    Base::vehicles_on_base -= 1;
    passengers_ = can_take;
    return true;
}

