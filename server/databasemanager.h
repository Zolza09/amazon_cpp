#ifndef DATABASEMANAGER_H
#define DATABASEMANAGER_H

#include <QSqlDatabase>
#include <QString>
#include <QSettings>
#include <QFile>

class DatabaseManager
{
public:
    static DatabaseManager& instance();
    bool connect();
    QSqlDatabase & db();

private:
    DatabaseManager();
    DatabaseManager(const DatabaseManager&) = delete;
    DatabaseManager& operator=(const DatabaseManager&) = delete;

    void loadConfig();
    void createDefaultConfig();

    QString m_host;
    int m_port;
    QString m_user;
    QString m_pass;
    QString m_dbname;

    bool m_configOk = false;
    QSqlDatabase m_db;
};

#endif // DATABASEMANAGER_H
