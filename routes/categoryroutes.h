#ifndef CATEGORYROUTES_H
#define CATEGORYROUTES_H

#include <QObject>
#include <QHttpServer>
#include "../controller/categorycontroller.h"

class CategoryRoutes : public QObject
{
    Q_OBJECT
public:
    explicit CategoryRoutes(QObject *parent = nullptr);
    void registerCategoryRoutes(QHttpServer &server);
signals:

private:
    CategoryController controller;
};

#endif // CATEGORYROUTES_H
