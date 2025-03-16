
#ifndef TASKLIST_H
#define TASKLIST_H

#include <string>
#include <vector>
#include "Task.h"

namespace todo {

class TaskList {
    std::vector<Task> tasks;
public:
    void add_task(std::string &name);
    void remove_task(int id);
    Task& get_task(const int id) {
        return this->tasks[id-1];
    }
    bool empty() const {
        return this->tasks.empty();
    }

    auto begin() {
        return this->tasks.begin();
    }

    auto end() {
        return this->tasks.end();
    }
};

} // todo

#endif //TASKLIST_H
