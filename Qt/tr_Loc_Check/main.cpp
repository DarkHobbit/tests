#include <QCoreApplication>
#include <QLocale>
#include <iostream>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    // Set up code that uses the Qt event loop here.
    // Call a.quit() or a.exit() to quit the application.
    // A not very useful example would be including
    // #include <QTimer>
    // near the top of the file and calling
    // QTimer::singleShot(5000, &a, &QCoreApplication::quit);
    // which quits the application after 5 seconds.

    // If you do not need a running Qt event loop, remove the call
    // to a.exec() or use the Non-Qt Plain C++ Application template.

    setlocale(LC_ALL, "tr_TR.UTF-8");
    QLocale::setDefault(QLocale("tr_TR"));

    QString s = QChar(L'ı');
    QStringList sl;
    sl << QChar(L'I');
    std::cout << (sl.contains(s, Qt::CaseInsensitive)
        ? "Oh, yes!" : "Oh,no...") << "\n";


    return 0;
}
