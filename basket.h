#ifndef UNTITLED2_BASKET_H
#define UNTITLED2_BASKET_H

class basket {
private:
    bool watermelon;
    bool melon;
public:
    basket();
    bool AddWatermelon();
    bool AddMelon();
    bool RemoveWatermelon();
    bool RemoveMelon();
};
#endif