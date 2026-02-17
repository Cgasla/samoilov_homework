#ifndef DOT_H
#define DOT_H

#include <iostream>
using namespace std;

struct Dot {
private:
    double x, y, z;

public:
    void setX(double ValueX);
    void setY(double ValueY);
    void setZ(double ValueZ);

    void print() const;
};

#endif
