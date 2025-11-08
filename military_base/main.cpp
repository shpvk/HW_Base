#include <iostream>
#include "bus.h"
#include "truck.h"
using namespace std;

int main()
{
    Base::init(42, 0, 7777, 80);

    cout << "People on base: " << Base::people_on_base << endl;
    cout << "Vehicles on base: " << Base::vehicles_on_base << endl;
    cout << "Fuel on base: " << Base::petrol_on_base << " liters" << endl;
    cout << "Goods on base: " << Base::goods_on_base << " tons" << endl;
    cout << endl;

    Bus bus(5, 12, 10, 60);
    Truck truck(10, 25, 5, 120);

    bus.arrive();
    truck.arrive();

    cout << "After arrival:" << endl;
    cout << "People on base: " << Base::people_on_base << endl;
    cout << "Vehicles on base: " << Base::vehicles_on_base << endl;
    cout << "Fuel on base: " << Base::petrol_on_base << " liters" << endl;
    cout << "Goods on base: " << Base::goods_on_base << " tons" << endl;
    cout << endl;

    bool busLeft = bus.leave();
    bool truckLeft = truck.leave();

    cout << "Departure attempt:" << endl;
    cout << "Bus successfully left: " << (busLeft ? "Yes" : "No") << endl;
    cout << "Truck successfully left: " << (truckLeft ? "Yes" : "No") << endl;
    cout << endl;

    cout << "Base state after departure:" << endl;
    cout << "People on base: " << Base::people_on_base << endl;
    cout << "Vehicles on base: " << Base::vehicles_on_base << endl;
    cout << "Fuel on base: " << Base::petrol_on_base << " liters" << endl;
    cout << "Goods on base: " << Base::goods_on_base << " tons" << endl;

    return 0;
}
