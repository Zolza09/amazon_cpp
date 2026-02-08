#include "databasemanager.h"
#include <QDebug>
#include <QDir>
#include <QSqlError>

DatabaseManager &DatabaseManager::instance()
{
    static DatabaseManager instance;
    return instance;
}

bool DatabaseManager::connect()
{
    m_db.setHostName(m_host);
    m_db.setPort(m_port);
    m_db.setUserName(m_user);
    m_db.setPassword(m_pass);
    m_db.setDatabaseName(m_dbname);

    if (!m_db.open()) {
        qCritical() << "PostgreSQL connection failed:" << m_db.lastError().text();
        return false;
    }

    qDebug() << "Connected to PostgreSQL database:" << m_dbname;
    return true;
}

QSqlDatabase &DatabaseManager::db()
{
    return m_db;
}

DatabaseManager::DatabaseManager() {
    loadConfig();

    m_db = QSqlDatabase::addDatabase("QPSQL");

    if(!m_configOk) {
        qWarning() << "DatabaseManger: Using default config. "
                   << "Please configure your database settings in db_config.ini ";
    }

}

void DatabaseManager::loadConfig()
{
    QString path = QDir::currentPath() + "/db_config.ini";
    QFile file(path);

    if(!file.exists()){
        createDefaultConfig();
        m_configOk = false;
        return;
    }

    QSettings settings(path, QSettings::IniFormat);

    settings.beginGroup("postgresql");
    m_host = settings.value("host", "localhost").toString();
    m_port = settings.value("port", 5432).toInt();
    m_user = settings.value("username", "amazon_user").toString();
    m_pass = settings.value("password", "zoloo123").toString();
    m_dbname = settings.value("database", "amazon").toString();
    settings.endGroup();

    m_configOk = true;

}

void DatabaseManager::createDefaultConfig()
{
    QString path = QDir::currentPath() + "/db_config.ini";
    QSettings settings(path, QSettings::IniFormat);

    settings.beginGroup("postgresql");
    settings.setValue("host", "localhost");
    settings.setValue("port", 5432);
    settings.setValue("username", "postgres");
    settings.setValue("password", "postgres");
    settings.setValue("database", "mydb");
    settings.endGroup();

    settings.sync();

    qWarning() << "Default db_config.ini created. "
               << "Please configure your database settings.";

}

