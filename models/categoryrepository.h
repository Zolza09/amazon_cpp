#ifndef CATEGORYREPOSITORY_H
#define CATEGORYREPOSITORY_H

#include <QObject>

class CategoryRepository : public QObject
{
    Q_OBJECT
public:
    explicit CategoryRepository(QObject *parent = nullptr);


};

#endif // CATEGORYREPOSITORY_H
