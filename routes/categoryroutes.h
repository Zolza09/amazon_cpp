#ifndef CATEGORYROUTES_H
#define CATEGORYROUTES_H

#include <QObject>
#include <QHttpServer>
class CategoryRoutes : public QObject
{
    Q_OBJECT
public:
    explicit CategoryRoutes(QObject *parent = nullptr);
    void registerCategoryRoutes(QHttpServer &server);
signals:
};

#endif // CATEGORYROUTES_H
