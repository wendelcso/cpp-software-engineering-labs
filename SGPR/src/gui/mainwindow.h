#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QDateEdit>
#include <QDoubleSpinBox>
#include <QHBoxLayout>
#include <QLabel>
#include <QLineEdit>
#include <QMainWindow>
#include <QPushButton>
#include <QTableWidget>
#include <QVBoxLayout>

#include "infra/factory/Factory.h"

/**
 * @brief Janela principal da interface grafica Qt5 do SGPR.
 */
class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() = default;

private slots:
    void registrarDespesa();

private:
    QLabel *titulo;

    QLineEdit *inputDescricao;
    QDoubleSpinBox *inputValor;
    QDateEdit *inputData;
    QPushButton *btnRegistrar;

    QTableWidget *tabelaDespesas;

    void atualizarTabela();
};

#endif // MAINWINDOW_H
