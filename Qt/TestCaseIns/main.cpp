#include <QCoreApplication>
#include <QStringList>
#include <iostream>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    QStringList sl;
    sl << QString::fromUtf8("Море") << QString::fromUtf8("Тётя");
    bool res = sl.contains(QString::fromUtf8("МОРЕ"), Qt::CaseInsensitive);
    if (res)
        std::cout << "YES" << std::endl;
    else
        std::cout << "NO" << std::endl;

    QString s = QString::fromUtf8("Море");
    res = s.contains(QString::fromUtf8("ОР"), Qt::CaseInsensitive);
    if (res)
        std::cout << "YES" << std::endl;
    else
        std::cout << "NO" << std::endl;


    return a.exec();
}
