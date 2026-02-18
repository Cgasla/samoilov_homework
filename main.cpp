#include "Box.h"
#include <iostream>
using namespace std;

int main() {
    Box box;

    box.status();

    box.putCat();

    box.open();
    box.putCat();
    box.putCat();

    box.status();

    box.close();
    box.takeCat();

    box.open();
    box.takeCat();

    box.status();

    return 0;
}
