
#include "MainWindow.h"
#include <QVBoxLayout>
#include <QInputDialog>

namespace todo {

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent) {

    QWidget *centralWidget = new QWidget(this);
    QVBoxLayout *layout = new QVBoxLayout(centralWidget);

    taskList = new QListWidget(this);
    addButton = new QPushButton("Add Task", this);
    removeButton = new QPushButton("Remove Task", this);

    layout->addWidget(taskList);
    layout->addWidget(addButton);
    layout->addWidget(removeButton);

    connect(addButton, &QPushButton::clicked, this, &MainWindow::addTask);
    connect(removeButton, &QPushButton::clicked, this, &MainWindow::removeTask);

    setCentralWidget(centralWidget);
    setWindowTitle("To-Do App");
}

MainWindow::~MainWindow() {}

void MainWindow::addTask() {
    bool ok;
    QString text = QInputDialog::getText(this, "Add Task", "Task:", QLineEdit::Normal, "", &ok);
    if (ok && !text.isEmpty()) {
        taskList->addItem(text);
    }
}

void MainWindow::removeTask() {
    delete taskList->currentItem();
}
} // todo