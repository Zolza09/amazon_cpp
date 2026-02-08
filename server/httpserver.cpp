#include "httpserver.h"

HttpServer::HttpServer(QObject *parent)
    : QObject{parent}
{}

void HttpServer::start()
{
    server.route("/", QHttpServerRequest::Method::Get,[&]() {
        return QHttpServerResponse("Welcome to AmazonAPI C++ Server");
    });

    m_Category.registerCategoryRoutes(server);

    auto tcpserver = std::make_unique<QTcpServer>();
    if (!tcpserver->listen(QHostAddress::Any, 4455) || !server.bind(tcpserver.get())) {
        qDebug() << QCoreApplication::translate("Amazon API C++ Server",
                                                "Server failed to listen on a port.");
        return;
    }
    quint16 port = tcpserver->serverPort();
    tcpserver.release();

    qDebug() << QCoreApplication::translate(
                    "Amazon API C++ Server",
                    "Running on http://127.0.0.1:%1/ (Press CTRL+C to quit)")
                    .arg(port);

}
