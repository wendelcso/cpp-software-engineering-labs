/**
 * @file MyAutoMainWindow.cpp
 * @brief Implementacao da calculadora interativa com Qt Designer.
 */

#include "MyAutoMainWindow.h"

MyAutoMainWindow::MyAutoMainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setupUi(this);

    connect(spinBox1, SIGNAL(valueChanged(double)), this, SLOT(recalcular()));
    connect(spinBox2, SIGNAL(valueChanged(double)), this, SLOT(recalcular()));

    connect(radioButtonSoma, SIGNAL(clicked()), this, SLOT(recalcular()));
    connect(radioButtonSub, SIGNAL(clicked()), this, SLOT(recalcular()));
    connect(radioButtonMult, SIGNAL(clicked()), this, SLOT(recalcular()));
    connect(radioButtonDiv, SIGNAL(clicked()), this, SLOT(recalcular()));
}

void MyAutoMainWindow::on_execButton_clicked()
{
    recalcular();
}

void MyAutoMainWindow::recalcular()
{
    double parcela1 = spinBox1->value();
    double parcela2 = spinBox2->value();
    double result = 0.0;

    if (radioButtonSoma->isChecked()) {
        result = parcela1 + parcela2;
    } else if (radioButtonSub->isChecked()) {
        result = parcela1 - parcela2;
    } else if (radioButtonMult->isChecked()) {
        result = parcela1 * parcela2;
    } else if (radioButtonDiv->isChecked()) {
        result = (parcela2 != 0.0) ? (parcela1 / parcela2) : 0.0;
    }

    spinBoxResult->setValue(result);
}
