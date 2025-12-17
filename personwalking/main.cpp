#include "mainwindowperson.h"
#include <QApplication>

int main(int argc, char* argv[])
{
    QApplication a(argc, argv);
    MainWindowPerson w;
    w.show();
    return a.exec();
}