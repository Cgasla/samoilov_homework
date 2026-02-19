#include "basket.h"
#include <iostream>
using namespace std;
basket::basket(bool watermelon, bool melon) {
    if (watermelon && melon) {
        throw invalid_argument("Basket cannot contain both watermelon and melon!");
    }
    this->watermelon = watermelon;
    this->melon = melon;

    if (watermelon) {
        cout << "Watermelon in the basket" << endl;
    } else if (melon) {
        cout << "Melon in the basket" << endl;
    } else {
        cout << "Basket is empty" << endl;
    }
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

void basket::get_melon() {
    if (AddMelon()) {
        cout<<"The melon in the busket"<<endl;
    }
}
void basket::get_watermelon() {
    if (AddWatermelon()) {
        cout<<"The watermelon in the busket"<<endl;
    }
}






