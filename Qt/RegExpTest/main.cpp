#include <QCoreApplication>
#include <QRegExp>
#include <iostream>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    QRegExp reTest("(;\\S+)?(@\\S+)?");
    QString s = ";111@222";
    if (reTest.exactMatch(s)) {
        std::cout << "Found " << reTest.captureCount() << std::endl;
        for(int i=1; i<=reTest.captureCount(); i++)   
            std::cout << reTest.cap(i).toUtf8().data() << std::endl;
    }
    else
            std::cout << "Not found" << std::endl;

//    return a.exec();
    return 0;
}
