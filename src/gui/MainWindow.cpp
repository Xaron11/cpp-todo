
#include "MainWindow.h"
#include <QVBoxLayout>
#include <QInputDialog>

namespace todo {

MainWindow::MainWindow(App& app, QWidget *parent)
    : app(app), QMainWindow(parent)  {

    QWidget *centralWidget = new QWidget(this);
    QVBoxLayout *layout = new QVBoxLayout(centralWidget);

    model = new TaskListModel(app);
    listView = new QListView();
    listView->setModel(model);
    addButton = new QPushButton("Add Task", this);
    removeButton = new QPushButton("Remove Task", this);

    layout->addWidget(listView);
    layout->addWidget(addButton);
    layout->addWidget(removeButton);

    connect(addButton, &QPushButton::clicked, this, &MainWindow::add_task);
    connect(removeButton, &QPushButton::clicked, this, &MainWindow::remove_task);

    setCentralWidget(centralWidget);
    setWindowTitle("To-Do App");
}

MainWindow::~MainWindow() {}

void MainWindow::add_task() {
    bool ok;
    QString text = QInputDialog::getText(this, "Add Task", "Task:", QLineEdit::Normal, "", &ok);
    if (ok && !text.isEmpty()) {
        model->add_task(text);
    }
}

void MainWindow::remove_task() {
    model->remove_task(listView->currentIndex().row());
}
} // todo