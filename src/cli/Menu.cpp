
#include "Menu.h"

#include <iostream>

namespace todo {

    void Menu::add_option(const int index, std::unique_ptr<Option> option) {
        this->options[index] = std::move(option);
    }

    Option& Menu::get_option(const int index) {
        if (!this->options.contains(index)) {
            std::cout << "Invalid option.\n";
            return *this->options[0];
        }
        return *this->options[index];
    }

    void Menu::display() const {
        std::cout << "Choose an option:\n\n";
        for (auto& [index, option]: this->options) {
            std::cout << index << ". " << option->get_name() << "\n";
        }
    }

    void Menu::interact() {
        std::cout << "Enter your choice: ";
        int choice;
        std::cin >> choice;
        auto &option = this->get_option(choice);
        auto input_data = option.get_input().get();
        option.get_action().execute(input_data);
    }




} // todo