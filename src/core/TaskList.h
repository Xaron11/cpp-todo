
#ifndef TASKLIST_H
#define TASKLIST_H

#include <string>
#include <vector>
#include "Task.h"

namespace todo {

class TaskList {
    std::vector<Task> tasks;
public:
    void add_task(std::string name);
    void remove_task(int id);
    Task& get_task(int id);

    bool empty() const {
        return this->tasks.empty();
    }

    auto begin() {
        return this->tasks.begin();
    }

    auto end() {
        return this->tasks.end();
    }

    size_t size() const {
        return this->tasks.size();
    }

    Task& operator[](int index) {
        return this->tasks[index];
    }
};

} // todo

#endif //TASKLIST_H
