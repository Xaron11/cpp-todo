
#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QListWidget>
#include <QPushButton>

namespace todo {

    class MainWindow : public QMainWindow {
        Q_OBJECT

    public:
        explicit MainWindow(QWidget *parent = nullptr);
        ~MainWindow();

        private slots:
            void addTask();
        void removeTask();

    private:
        QListWidget *taskList;
        QPushButton *addButton;
        QPushButton *removeButton;
    };
}
#endif // MAINWINDOW_H