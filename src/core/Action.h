
#ifndef INTERACTION_H
#define INTERACTION_H
#include "../cli/Input.h"

namespace todo {
class App;

    class Action {
    protected:
        App& app;

    public:
        explicit Action(App& app);
        virtual void execute(InputData& input) = 0;
        virtual ~Action() = default;
    };

    class AddTaskAction final : public Action {
        using Action::Action;
        void execute(InputData& input) override;
    };

    class ExitAction final : public Action {
        using Action::Action;
        void execute(InputData& input) override;
    };

    class MarkDoneAction final : public Action {
        using Action::Action;
        void execute(InputData& input) override;
    };

    class RemoveTaskAction final : public Action {
        using Action::Action;
        void execute(InputData& input) override;
    };
}

#endif //INTERACTION_H
