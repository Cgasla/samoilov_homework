#include "basket.h"
#include <iostream>
using namespace std;

basket::basket() {
    this->watermelon = false;
    this->melon = false;
    cout << "Basket is empty" << endl;
}

bool basket::AddWatermelon() {
    if (this->watermelon || this->melon) {
        cout << "Basket is already full!" << endl;
        return false;
    }
    this->watermelon = true;
    cout << "Watermelon added to basket" << endl;
    return true;
}

bool basket::AddMelon() {
    if (this->watermelon || this->melon) {
        cout << "Basket is already full!" << endl;
        return false;
    }
    this->melon = true;
    cout << "Melon added to basket" << endl;
    return true;
}

bool basket::RemoveWatermelon() {
    if (!this->watermelon) {
        cout << "No watermelon in basket!" << endl;
        return false;
    }
    this->watermelon = false;
    cout << "Watermelon removed" << endl;
    return true;
}

bool basket::RemoveMelon() {
    if (!this->melon) {
        cout << "No melon in basket!" << endl;
        return false;
    }
    this->melon = false;
    cout << "Melon removed" << endl;
    return true;
}