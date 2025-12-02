#ifndef CATEGORYCONTROLLER_H
#define CATEGORYCONTROLLER_H

#include <QObject>
#include <QJsonObject>
#include <QHttpServer>
#include <QJsonArray>
#include <QJsonDocument>
class CategoryController : public QObject
{
    Q_OBJECT
public:
    explicit CategoryController(QObject *parent = nullptr);
    QJsonObject list();
    QJsonObject get(int id);
    QJsonObject create(const QHttpServerRequest &req);
    QJsonObject update(int id, const QHttpServerRequest &req);
    QJsonObject remove(int id);

signals:
};

#endif // CATEGORYCONTROLLER_H
