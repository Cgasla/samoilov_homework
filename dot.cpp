#include "dot.h"
#include <iostream>
using namespace std;

Dot::Dot(double x, double y) {
    this->x = x;
    this->y = y;
}
void Dot::print() {
    cout<<'('<<x<<','<<y<<')'<<endl;
}