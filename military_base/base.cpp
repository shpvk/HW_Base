#include "base.h"

int Base::people_on_base;
int Base::vehicles_on_base;
double Base::petrol_on_base;
double Base::goods_on_base;

void Base::init(int people, int vehicles, double petrol, double goods)
{
    people_on_base = people;
    vehicles_on_base = vehicles;
    petrol_on_base = petrol;
    goods_on_base = goods;
}
