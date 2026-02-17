#include <iostream>
#include "animal.h"

int main() {
    std::cout << "You hear "; cat::make_sound();
    std::cout << "That is a "; cat::print_animal();

    std::cout << "You hear "; dog::make_sound();
    std::cout << "That is a "; dog::print_animal();

    std::cout << "You hear "; cow::make_sound();
    std::cout << "That is a "; cow::print_animal();
}