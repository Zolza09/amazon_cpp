#include <QCoreApplication>
#include "server/httpserver.h"
#include "server/databasemanager.h"
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    if(!DatabaseManager::instance().connect()) {
        qCritical() << "Fatal error: Cannot start server without DB!";
        return -1;
    }

    HttpServer server;
    server.start();

    return a.exec();
}
