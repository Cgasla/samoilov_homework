#include "Box.h"

Box::Box() {
    isOpen = false;
    hasCat = false;
}

void Box::open() {
    isOpen = true;
    cout << "Box is open." << endl;
}

void Box::close() {
    isOpen = false;
    cout << "Box is closed." << endl;
}

bool Box::putCat() {
    if (!isOpen) {
        cout << "Box is closet. You can`t put cat in it." << endl;
        return false;
    }
    if (hasCat) {
        cout << "Box isn`t empty. You can`t put anything else in it." << endl;
        return false;
    }
    hasCat = true;
    cout << "The cat has been putted in the box." << endl;
    return true;
}

bool Box::takeCat() {
    if (!isOpen) {
        cout << "Box is closed! We can`t get a cat from there." << endl;
        return false;
    }
    if (!hasCat) {
        cout << "Box is empty! There is no cat." << endl;
        return false;
    }
    hasCat = false;
    cout << "Cat has been taken out from the box." << endl;
    return true;
}

void Box::status() {
    cout << "Box: " << (isOpen ? "open" : "closed")
         << " | Cat: "  << (hasCat ? "yes" : "no") << endl;
}