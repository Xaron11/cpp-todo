#include "App.h"

namespace todo {

    App::App(int argc, char *argv[])
        : argc(argc), argv(argv), running(false)
#ifdef BUILD_GUI
        , gui(*this)
#else
        , cli(*this)
#endif
    {
    }

    int App::run() {
        this->running = true;
#ifdef BUILD_GUI
        return this->gui.run();
#else
        return this->cli.run();
#endif
    }

    TaskList &App::get_task_list() {
        return this->task_list;
    }

} // todo