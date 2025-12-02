#include "httpserver.h"

HttpServer::HttpServer(QObject *parent)
    : QObject{parent}
{}

void HttpServer::start()
{
    qDebug() << "AmazonApi started";

}
