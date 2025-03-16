
#ifndef CLI_H
#define CLI_H
#include "Menu.h"

namespace todo {
    class Task;

    class CLI {
        App& app;
        Menu menu;


    public:
        CLI(App& app);
        int run();
        void display_tasks() const;
        void display_task(Task* task) const;

        void display_menu();
        void interact();
};

} // todo

#endif //CLI_H
