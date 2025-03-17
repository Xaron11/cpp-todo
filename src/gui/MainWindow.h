
#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QListWidget>
#include <QPushButton>
#include "TaskListModel.h"

namespace todo {

    class MainWindow : public QMainWindow {
        Q_OBJECT

    public:
        explicit MainWindow(App& app, QWidget *parent = nullptr);
        ~MainWindow();

    private slots:
        void add_task();
        void remove_task();

    private:
        QPushButton *addButton;
        QPushButton *removeButton;
        TaskListModel *model;
        QListView *listView;
        App& app;
    };
}
#endif // MAINWINDOW_H