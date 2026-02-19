#ifndef UNTITLED2_BASKET_H
#define UNTITLED2_BASKET_H


class basket {
    private:
    bool watermelon;
    bool melon;
    int fullness;
    public:
    basket(bool watermelon, bool melon);
    void get_melon();
    void get_watermelon();
    bool AddWatermelon();
    bool AddMelon();
};


#endif