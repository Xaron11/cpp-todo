
#include "TaskList.h"

namespace todo {
    void TaskList::add_task(const std::string& name) {
        const Task task(this->tasks.size()+1, name);
        this->tasks.push_back(task);
    }

    void TaskList::remove_task(const int id) {
        this->tasks.erase(this->tasks.begin() + id - 1);
    }


} // todo