#ifndef POINT_H
#define POINT_H

#include <iostream>
#include <cmath>

struct Dot {
    public:
        double x, y;
        void read();
        void print()const;
        double distanceTo(const Dot& other) const;
};
double triangleArea(const Dot& a, const Dot& b, const Dot& c);
#endif