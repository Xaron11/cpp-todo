
#include "CLI.h"

#include <iostream>

#include "../core/App.h"

namespace todo {

    CLI::CLI(App &app) : app(app) {
        auto add_task_option = std::make_unique<Option>("Add task", std::make_unique<TaskNameInput>(), std::make_unique<AddTaskAction>(app));
        this->menu.add_option(1, std::move(add_task_option));
        auto mark_done_option = std::make_unique<Option>("Mark as done", std::make_unique<TaskIdInput>(), std::make_unique<MarkDoneAction>(app));
        this->menu.add_option(2, std::move(mark_done_option));
        auto exit_option = std::make_unique<Option>("Exit", std::make_unique<Input>(), std::make_unique<ExitAction>(app));
        auto remove_task_option = std::make_unique<Option>("Remove task", std::make_unique<TaskIdInput>(), std::make_unique<RemoveTaskAction>(app));
        this->menu.add_option(3, std::move(remove_task_option));
        this->menu.add_option(4, std::move(exit_option));
    }

    int CLI::run() {
        this->display_menu();
        while (this->app.is_running()) {
            this->interact();
            this->display_tasks();
        }
        return 0;
    }

    void CLI::display_tasks() const {
        std::cout << "TO-DO:\n";
        if (app.get_task_list().empty()) {
            std::cout << "No tasks.\n\n";
            return;
        }
        for (auto& task: this->app.get_task_list()) {
            display_task(&task);
        }
        std::cout << "\n";
    }

    void CLI::display_task(Task* task) const {
        std::cout << "- [";
        task->is_done() ? std::cout << "x" : std::cout << " ";
        std::cout << "] " << task->get_name() << " (" << task->get_id() << ")\n";
    }

    void CLI::display_menu() {
        menu.display();
    }

    void CLI::interact() {
        menu.interact();
    }

} // todo