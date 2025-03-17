#include "TaskListModel.h"
#include <QString>

namespace todo {

    TaskListModel::TaskListModel(App& app, QObject *parent)
        : app(app), QAbstractListModel(parent) {}

    int TaskListModel::rowCount(const QModelIndex &parent) const {
        Q_UNUSED(parent);
        return app.get_task_list().size();
    }

    QVariant TaskListModel::data(const QModelIndex &index, int role) const {
        if (!index.isValid() || index.row() >= app.get_task_list().size())
            return QVariant();

        const Task &task = app.get_task_list()[index.row()];

        if (role == Qt::DisplayRole || role == NameRole)
            return QString::fromStdString(task.get_name());
        if (role == IdRole)
            return task.get_id();
        if (role == DoneRole)
            return task.is_done();
        if (role == Qt::CheckStateRole) {
            return task.is_done() ? Qt::Checked : Qt::Unchecked;
        }
        return QVariant();
    }

    Qt::ItemFlags TaskListModel::flags(const QModelIndex &index) const {
        if (!index.isValid())
            return Qt::NoItemFlags;
        return Qt::ItemIsEnabled | Qt::ItemIsSelectable | Qt::ItemIsUserCheckable;
    }

    bool TaskListModel::setData(const QModelIndex &index, const QVariant &value, int role) {
        if (!index.isValid())
            return false;

        Task &task = app.get_task_list()[index.row()];
        if (role == Qt::CheckStateRole) {
            if (value.toInt() == Qt::Checked) {
                task.mark_done();
                emit dataChanged(index, index, {role});
                return true;
            }
        }

        return false;
    }

    void TaskListModel::add_task(const QString &item) {
        beginInsertRows(QModelIndex(), app.get_task_list().size(), app.get_task_list().size());
        app.get_task_list().add_task(item.toStdString());
        endInsertRows();
    }

    void TaskListModel::remove_task(int index) {
        beginRemoveRows(QModelIndex(), index, index);
        app.get_task_list().remove_task(app.get_task_list()[index].get_id());
        endRemoveRows();
    }

    void TaskListModel::mark_task_done(int id) {
        if (id < 0)
            return;

        int index = find_index_by_id(id);

        app.get_task_list().get_task(id).mark_done();
        emit dataChanged(createIndex(index, 0), createIndex(index, 0), {DoneRole});
    }

    int TaskListModel::find_index_by_id(int id) const {
        for (int i = 0; i < app.get_task_list().size(); ++i) {
            if (app.get_task_list()[i].get_id() == id) {
                return i;
            }
        }
        return -1;
    }

} // todo