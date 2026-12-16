/**
 * @file MyAutoMainWindow.h
 * @brief Declaracao da janela principal da calculadora com Qt Designer.
 */

#ifndef MYAUTOMAINWINDOW_H
#define MYAUTOMAINWINDOW_H

#include <QMainWindow>
#include "ui_CalculadoraWnd.h"

/**
 * @brief Janela principal utilizando heranca multipla e auto-conexoes do Qt Designer.
 */
class MyAutoMainWindow : public QMainWindow, private Ui::MainWindow {
    Q_OBJECT

public:
    explicit MyAutoMainWindow(QWidget *parent = nullptr);

public slots:
    void on_execButton_clicked();
    void recalcular();
};

#endif
