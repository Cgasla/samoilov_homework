#include "TV.h"
#include <iostream>
using namespace std;

TV::TV(int state) {
    this -> state = state;
}
bool TV::isOn() {
    return state==1;
}
void TV::watch() {
    if (state==1) {
        cout<<"The TV in on, watch it"<<endl;
    }
    else {
        cout<<"The TV is off, you should turn on it"<<endl;
    }
}
void TV::dot(int channel) {
    if (state==1) {
        cout<<"The TV is on, and you switched on "<<channel <<"channels"<<endl;
    }
    else {
        cout<<"The TV is off"<< endl;
    }
}