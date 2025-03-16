

#include "Task.h"

#include <iostream>

namespace todo {
    Task::Task(const int task_id, std::string&  name) : task_id(task_id), name(name) {

    }

    void Task::mark_done() {
        this->done = true;
    }



} // todo