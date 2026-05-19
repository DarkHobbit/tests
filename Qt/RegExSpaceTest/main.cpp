#include <iostream>
#include <QCoreApplication>
#include <QRegExp>

void testStr(const QString& s)
{
    std::cout << "QRegExp, source: " << s.toUtf8().data() << std::endl;
    //QRegExp reIncExp("(\\d*)(\\S*)?(?:\\s+)?(.*)?");
    QRegExp reIncExp("(-?\\d*[.,]?\\d*)(\\S*)?(?:\\s+)?(.*)?");
    //QRegExp reIncExp("(\\+?)(\\d+)(?:,|\\.?)(\\d*)(\\:[^@\\:\\s]+)?(@[^@\\s]+)?(?:\\s+)(\\D+)(?:\\s+)(-?\\d*\\.?\\d*)(\\S+)?(?:\\s+)?(.*)?");
    if (reIncExp.exactMatch(s))
        for (int i=1; i<12; i++)
            std::cout << "Group " << i << ": " <<  reIncExp.cap(i).toUtf8().data() << std::endl;
    else
        std::cerr << "Not matched" << std::endl;

}

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    testStr(QString::fromUtf8("3кг помидоры, огурцы, свити"));
    testStr(QString::fromUtf8("3 помидоры, огурцы, свити"));
    testStr(QString::fromUtf8("3,5кг помидоры, огурцы, свити"));
    testStr(QString::fromUtf8("3,5 помидоры, огурцы, свити"));
    // testStr(QString::fromUtf8("51 сок 1уп грейпфр."));
    // testStr(QString::fromUtf8("383 конструкторы 1 картина из пайеток"));

    return 0;
}
