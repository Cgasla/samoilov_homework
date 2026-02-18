#ifndef BOX_H
#define BOX_H

#include <iostream>
using namespace std;

struct Box {
private:
    bool isOpen;
    bool hasCat;

public:
    Box();
    void open();
    void close();
    bool putCat();
    bool takeCat();
    void status();
};

#endif