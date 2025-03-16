
#include "TaskList.h"
#include "Task.h"

namespace todo {
    void TaskList::add_task(std::string &name) {
        const Task task(this->tasks.size()+1, name);
        this->tasks.push_back(task);
    }

    void TaskList::remove_task(const int id) {
        this->tasks.erase(this->tasks.begin() + id - 1);
    }


} // todo