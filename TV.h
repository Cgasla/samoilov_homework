#ifndef DOT_H
#define DOT_H

#include <iostream>
using namespace std;

struct TV {
private:
    int state;

public:
    TV(int state);
    bool isOn();
    void watch();
    void dot(int channel);
};

#endif
