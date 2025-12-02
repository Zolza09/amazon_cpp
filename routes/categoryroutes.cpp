#include "categoryroutes.h"
#include "../controller/categorycontroller.h"

CategoryRoutes::CategoryRoutes(QObject *parent)
    : QObject{parent}
{}

void CategoryRoutes::registerCategoryRoutes(QHttpServer &server)
{
    CategoryController controller;

    server.route("/api/v1/categories", QHttpServerRequest::Method::Get,
                 [&]() { return controller.list(); });

    server.route("/api/v1/categories/<arg>", QHttpServerRequest::Method::Get,
                 [&](int id) { return controller.get(id); });

    server.route("/api/v1/categories", QHttpServerRequest::Method::Post,
                 [&](const QHttpServerRequest &req) { return controller.create(req); });

    server.route("/api/v1/categories/<arg>", QHttpServerRequest::Method::Put,
                 [&](int id, const QHttpServerRequest &req) { return controller.update(id, req); });

    server.route("/api/v1/categories/<arg>", QHttpServerRequest::Method::Delete,
                 [&](int id) { return controller.remove(id); });
}
