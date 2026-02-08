#ifndef HTTPSERVER_H
#define HTTPSERVER_H

#include <QObject>
#include <QHttpServer>
#include <QTcpServer>
#include <QCoreApplication>
#include <QHostInfo>
#include <QDebug>
#include <QJsonObject>
#include <QJsonDocument>
#include <QStandardPaths>
#include <QFile>
#include <QDir>
#include "../routes/categoryroutes.h"

class HttpServer : public QObject
{
    Q_OBJECT
public:
    explicit HttpServer(QObject *parent = nullptr);
    void start();

signals:

private:
    QHttpServer server;
    CategoryRoutes m_Category;
};

#endif // HTTPSERVER_H
