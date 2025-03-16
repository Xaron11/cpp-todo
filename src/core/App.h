#ifndef APP_H
#define APP_H

#ifdef BUILD_GUI
#include "../gui/GUI.h"
#else
#include "../cli/CLI.h"
#endif
#include "TaskList.h"

namespace todo {

class App {
#ifdef BUILD_GUI
    GUI gui;
#else
    CLI cli;
#endif
    TaskList task_list;
    bool running;
public:
    int argc;
    char **argv;
    App(int argc, char *argv[]);

    int run();

    void stop() {
        this->running = false;
    }

    bool is_running() const {
        return this->running;
    }


    TaskList& get_task_list();

};

} // todo


#endif //APP_H
