#include "mainwindow.h"
#include "connection.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    if (!Connection::createConnection()) {
        return -1;
    }

    MainWindow w;
    w.setWindowTitle("Gestion des Employés - Smart Studio");
    w.resize(1300, 800);
    w.show();

    return a.exec();
}
