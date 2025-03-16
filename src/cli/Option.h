
#ifndef OPTION_H
#define OPTION_H
#include <memory>
#include <string>

#include "../core/Action.h"

namespace todo {
    class Menu;

    class Option {
        std::string name;
        std::unique_ptr<Input> input;
        std::unique_ptr<Action> action;
    public:
        Option(std::string  name, std::unique_ptr<Input> input, std::unique_ptr<Action> action);

        std::string const& get_name() const;
        Input& get_input() const;

        Action& get_action() const;
};

} // todo

#endif //OPTION_H
