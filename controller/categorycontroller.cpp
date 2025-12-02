#include "categorycontroller.h"

CategoryController::CategoryController(QObject *parent)
    : QObject{parent}
{


}

QJsonObject CategoryController::list()
{
    return {
            {"success", true},
        {"data", QJsonArray{"Drama", "Fantasy", "Sci-fi"}}
    };
}

QJsonObject CategoryController::get(int id)
{
    return {{"id", id}, {"name", "Category #" + QString::number(id)}};
}

QJsonObject CategoryController::create(const QHttpServerRequest &req)
{
    auto json = QJsonDocument::fromJson(req.body()).object();
    return {{"created", json}};
}

QJsonObject CategoryController::update(int id, const QHttpServerRequest &req)
{
    return {
        {"updated_id", id},
        {"data", QJsonDocument::fromJson(req.body()).object()}
    };
}

QJsonObject CategoryController::remove(int id)
{
    return {{"removed", id}};
}
