#include <QCoreApplication>
#include "server/httpserver.h"
#include "routes/categoryroutes.h"
#include <QDebug>
#include <QHttpServer>
#include <QTcpServer>
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    QHttpServer server;
    CategoryRoutes m_catRoute;
    m_catRoute.registerCategoryRoutes(server);

    auto tcpserver = std::make_unique<QTcpServer>();
    if (!tcpserver->listen(QHostAddress::Any, 4455) || !server.bind(tcpserver.get())) {
        qDebug() << QCoreApplication::translate("QHttpServerExample",
                                                "Server failed to listen on a port.");
        return 0;
    }
    quint16 port = tcpserver->serverPort();
    tcpserver.release();

    HttpServer server;
    server.start();
    qDebug() << QCoreApplication::translate(
                    "QHttpServerExample",
                    "Running on http://127.0.0.1:%1/ (Press CTRL+C to quit)")
                    .arg(port);

    return a.exec();
}
