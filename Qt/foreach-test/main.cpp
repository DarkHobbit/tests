#include <iostream>
#include <QCoreApplication>
#include <QVector>

struct Item {
    int i, j;
};

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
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
    return a.exec();
}
