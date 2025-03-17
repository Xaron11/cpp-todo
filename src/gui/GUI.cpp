
#include "GUI.h"
#include <QApplication>

#include "MainWindow.h"
#include "../core/App.h"

namespace todo {

    GUI::GUI(App &app) : app(app) {
    }

    int GUI::run() {
        QApplication qt_app(this->app.argc, this->app.argv);
        MainWindow window(this->app);
        window.show();
        return qt_app.exec();
    }

} // todo