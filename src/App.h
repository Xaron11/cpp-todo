#ifndef APP_H
#define APP_H

#include "CLI.h"
#include "TaskList.h"

namespace todo {

class App {
    CLI cli;
    TaskList task_list;
    bool is_running = false;
    public:
    App();

    void run();

    void stop() {
        this->is_running = false;
    }

    TaskList& get_task_list();

};

} // todo


#endif //APP_H
