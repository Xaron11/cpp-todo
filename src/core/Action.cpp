
#include "Action.h"
#include "../cli/Input.h"
#include <iostream>

#include "App.h"


namespace todo {
    Action::Action(App &app) : app(app) {

    }


    void AddTaskAction::execute(InputData& input) {
        auto name = std::get<std::string>(input);
        app.get_task_list().add_task(name);
    }

    void ExitAction::execute(InputData& input) {
        app.stop();
    }

    void MarkDoneAction::execute(InputData& input) {
        auto id = std::get<int>(input);
        app.get_task_list().get_task(id).mark_done();
    }

    void RemoveTaskAction::execute(InputData& input) {
        auto id = std::get<int>(input);
        app.get_task_list().remove_task(id);
    }
}
