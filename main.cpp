#include <iostream>
#include "basket.h"
using namespace std;

void unload(basket baskets[], int size) {
    int watermelonCount = 0;
    int melonCount = 0;

    for (int i = 0; i < size; i++) {
        if (baskets[i].RemoveWatermelon()) {
            watermelonCount++;
        }
        if (baskets[i].RemoveMelon()) {
            melonCount++;
        }
    }

    cout << "Total watermelons: " << watermelonCount << endl;
    cout << "Total melons: " << melonCount << endl;
}

int main() {
    basket baskets[5];

    baskets[0].AddWatermelon();
    baskets[1].AddMelon();
    baskets[2].AddWatermelon();
    baskets[3].AddMelon();
    baskets[4].AddWatermelon();

    cout << "--- Unloading ---" << endl;
    unload(baskets, 5);

    return 0;
}