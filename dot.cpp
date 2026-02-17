#include "Dot.h"
#include <iostream>
#include <cmath>
using namespace std;

void Dot::read() {
    cout << "Enter x and y"<< endl;
    cin >> x >> y;
}
void Dot::print() const{
    cout<<"("<<x<<","<<y<<")"<<endl;
}

double Dot::distanceTo(const Dot &other) const {
    double dx = x - other.x;
    double dy = y - other.y;
    return sqrt(dx*dx + dy*dy);
}

double triangleArea(const Dot& a, const Dot& b, const Dot& c) {
    double ab = a.distanceTo(b);
    double bc = b.distanceTo(c);
    double ca = c.distanceTo(a);
    double s = (ab+bc+ca)/2;
    return sqrt(s*(s-ab)*(s-bc)*(s-ca));
}
