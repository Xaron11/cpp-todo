#include "App.h"


namespace todo {

    App::App(): cli(*this) {
    }

    void App::run() {
        this->is_running = true;
        while (is_running) {
            this->cli.display_tasks();
            this->cli.display_menu();
            this->cli.interact();
        }
    }

    TaskList &App::get_task_list() {
        return this->task_list;
    }






} // todo