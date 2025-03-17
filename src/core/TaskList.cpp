
#include "TaskList.h"

#include <stdexcept>

#include "Task.h"

namespace todo {
    void TaskList::add_task(std::string name) {
        int next_id = 1;
        for (auto& task: this->tasks) {
            if (task.get_id() >= next_id) {
                next_id = task.get_id() + 1;
            }
        }
        Task new_task(next_id, name);
        this->tasks.push_back(new_task);
    }

    void TaskList::remove_task(const int id) {
        for (auto it = this->tasks.begin(); it != this->tasks.end(); ++it) {
            if (it->get_id() == id) {
                this->tasks.erase(it);
                return;
            }
        }
    }

    Task &TaskList::get_task(const int id)  {
        for (auto& task: this->tasks) {
            if (task.get_id() == id) {
                return task;
            }
        }
        throw std::out_of_range("Task not found");
    }
} // todo