#include "Dot.h"

void Dot::setX(double ValueX) {
    x = ValueX;
}

void Dot::setY(double ValueY) {
    y = ValueY;
}

void Dot::setZ(double ValueZ) {
    z = ValueZ;
}

void Dot::print() const {
    cout << "(" << x << ", " << y << ", " << z << ")" << endl;
}
