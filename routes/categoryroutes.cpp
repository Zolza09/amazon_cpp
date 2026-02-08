#include "categoryroutes.h"

CategoryRoutes::CategoryRoutes(QObject *parent)
    : QObject{parent}
{}

void CategoryRoutes::registerCategoryRoutes(QHttpServer &server)
{

    server.route("/api/v1/categories", QHttpServerRequest::Method::Get,
                 [&](const QHttpServerRequest &req) {
        qDebug() << req.method() << req.url().toString();

        QJsonObject res = controller.list();
        return QHttpServerResponse("application/json", QJsonDocument(res).toJson(), QHttpServerResponse::StatusCode::Ok);
    });

    server.route("/api/v1/category/<arg>", QHttpServerRequest::Method::Get,
                 [&](int id, const QHttpServerRequest &req) {
        qDebug() << req.method() << req.url().toString();
        QJsonObject res = controller.get(id);

        return QHttpServerResponse("application/json", QJsonDocument(res).toJson(), QHttpServerResponse::StatusCode::Ok);
    });

    server.route("/api/v1/category", QHttpServerRequest::Method::Post,
                 [&](const QHttpServerRequest &req) {

        qDebug() << req.method() << req.url().toString();
        QJsonObject res = controller.create(req);
        return QHttpServerResponse("application/json", QJsonDocument(res).toJson(), QHttpServerResponse::StatusCode::Ok);

    });

    server.route("/api/v1/category/<arg>", QHttpServerRequest::Method::Put,
                 [&](int id, const QHttpServerRequest &req){

        qDebug() << req.method() << req.url().toString();
        QJsonObject res = controller.update(id, req);
        return QHttpServerResponse("application/json", QJsonDocument(res).toJson(), QHttpServerResponse::StatusCode::Ok);
    });

    server.route("/api/v1/category/<arg>", QHttpServerRequest::Method::Delete,
                 [&](int id, const QHttpServerRequest &req) {

        qDebug() << req.method() << req.url().toString();
        QJsonObject res = controller.remove(id);
        return QHttpServerResponse("application/json", QJsonDocument(res).toJson(), QHttpServerResponse::StatusCode::Ok);
    });

}
