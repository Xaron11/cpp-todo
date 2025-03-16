
#include "Input.h"

namespace todo {

    InputData Input::get() {
        return 0;
    }

    InputData TaskNameInput::get(){
        std::cout << "Enter task name: ";
        std::string input;
        std::cin.ignore();
        std::getline(std::cin, input);
        return input;
    }

    InputData TaskIdInput::get()  {
        std::cout << "Enter task ID: ";
        int input;
        std::cin >> input;
        return input;
    }
} // todo