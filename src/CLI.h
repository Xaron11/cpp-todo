
#ifndef CLI_H
#define CLI_H
#include "Menu.h"

namespace todo {

class CLI {
    App& app;
    Menu menu;


public:
    CLI(App& app);
    void display_tasks() const;

    void display_menu();
    void interact();
};

} // todo

#endif //CLI_H
