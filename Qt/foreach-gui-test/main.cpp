#include "mainwindow.h"

#include <iostream>
#include <QApplication>
#include <QVector>

struct Item {
    int i, j;
};

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    QVector<Item*> items;
    items << new Item;
    items.last()->i = 1;
    items << new Item;
    items.last()->i = 2;
    items << new Item;
    items.last()->i = 3;
    items << new Item;
    items.last()->i = 4;
    foreach (Item* item, items) {
        std::cout << "get " << item->i << std::endl;
    }
    w.show();
    return a.exec();
}
