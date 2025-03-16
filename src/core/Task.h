
#ifndef TASK_H
#define TASK_H
#include <string>

namespace todo {

class Task {
    int task_id;
    std::string name;
    bool done = false;

public:
    Task(int task_id, std::string& name);

    void mark_done();

    int get_id() const {
        return this->task_id;
    }

    std::string get_name() const {
        return this->name;
    }

    bool is_done() const {
        return this->done;
    }
};

} // todo

#endif //TASK_H
