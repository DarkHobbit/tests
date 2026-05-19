#include <iostream>
#include <QString>

struct TwoStr {
    QString s1;
    QString s2;
    short caca;
};

TwoStr twoStr
= { "Test", "off", 2 };

int main(int, char**)
{
    std::cout << twoStr.s1.toLocal8Bit().data()
              << twoStr.s2.toLocal8Bit().data()
              << twoStr.caca << std::endl;
    return 0;
}
