
#include "Option.h"

#include <utility>

namespace todo {
Option::Option(std::string name, std::unique_ptr<Input> input, std::unique_ptr<Action> action)
    : name(std::move(name)), input(std::move(input)), action(std::move(action)) {


}


    std::string const& Option::get_name() const {
        return this->name;
    }

    Action& Option::get_action() const {
        return *this->action;
    }

    Input& Option::get_input() const {
        return *this->input;
    }



} // todo