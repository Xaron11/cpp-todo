
#ifndef GUI_H
#define GUI_H

namespace todo {
    class App;

    class GUI {
    App& app;


public:
    GUI(App& app);

    int run();
};

} // todo

#endif //GUI_H
