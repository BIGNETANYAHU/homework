#include <clocale>
#include <iostream>
#include "menu.hpp"
#include "menu_func.hpp"
#include "menu_items.hpp"

int main()
{
    int user_input;  
    const ns::MenuItem* current = &ns::MAIN;
    do {
        current = current->func(current);
    } while (true);
    return 0;
}