
#ifndef MENU_H
#define MENU_H
#include <map>
#include <memory>

#include "Option.h"

namespace todo {

class Menu {
    std::map<int, std::unique_ptr<Option>> options;
public:
    void add_option(int index, std::unique_ptr<Option> option);
    Option& get_option(int index);
    void display() const;
    void interact();
};

} // todo

#endif //MENU_H
