
#ifndef INPUT_H
#define INPUT_H

#include <string>
#include <variant>
#include <iostream>

namespace todo {

using InputData = std::variant<std::string, int>;

class Input {

public:
    virtual ~Input() = default;

    virtual InputData get();

};

class TaskNameInput : public Input {
public:
    TaskNameInput() = default;
    InputData get() override;
};

class TaskIdInput : public Input {
public:
    TaskIdInput() = default;
    InputData get() override;
};

} // todo

#endif //INPUT_H
