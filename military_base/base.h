#pragma once

struct Base
{
    static int people_on_base;
    static int vehicles_on_base;
    static double petrol_on_base;
    static double goods_on_base;

    static void init(int people, int vehicles, double petrol, double goods);
};
