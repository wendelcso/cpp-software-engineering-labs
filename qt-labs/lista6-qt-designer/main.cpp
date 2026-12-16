/**
 * @file main.cpp
 * @brief Ponto de entrada da calculadora criada com Qt Designer (Lista 6).
 */

#include <QApplication>
#include "MyAutoMainWindow.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    MyAutoMainWindow *window = new MyAutoMainWindow();
    window->show();

    return app.exec();
}
