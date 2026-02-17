#include "Dot.h"
#include <iostream>
using namespace std;

int main() {
    Dot p1, p2, p3;

    p1.setX(10);
    p1.setY(5);
    p1.setZ(3);

    p2.setX(12);
    p2.setY(8);
    p2.setZ(4);

    p3.setX(7);
    p3.setY(2);
    p3.setZ(9);

    cout << "Points:" << endl;
    p1.print();
    p2.print();
    p3.print();

    return 0;
}
