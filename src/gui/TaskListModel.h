#ifndef TASKLISTMODEL_H
#define TASKLISTMODEL_H

#include <QAbstractListModel>
#include "../core/App.h"

namespace todo {

    class TaskListModel : public QAbstractListModel {
        Q_OBJECT

    public:
        enum TaskRoles {
            IdRole = Qt::UserRole + 1,
            NameRole,
            DoneRole
        };

        TaskListModel(App& app, QObject *parent = nullptr);

        int rowCount(const QModelIndex &parent = QModelIndex()) const override;
        QVariant data(const QModelIndex &index, int role = Qt::DisplayRole) const override;
        Qt::ItemFlags flags(const QModelIndex &index) const override;
        bool setData(const QModelIndex &index, const QVariant &value, int role) override;

        void add_task(const QString &item);
        void remove_task(int index);
        void mark_task_done(int id);
        int find_index_by_id(int id) const;
    private:
        App& app;
    };

} // todo

#endif //TASKLISTMODEL_H