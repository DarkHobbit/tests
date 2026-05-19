#include <iostream>
#include <QByteArray>
#include <QCoreApplication>
#include <QDataStream>

struct TestData {
    int i;
    long l;
    QString bbb;
};

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    QByteArray ba;
    QDataStream ds(ba);
    TestData td;
    td.bbb = "bbb";
    qint64 sz = ds.writeRawData((char*)&td, sizeof(td));
    std::cout << "sr " << sizeof(td) << " dst " << sz << std::endl;
    return a.exec();
}
