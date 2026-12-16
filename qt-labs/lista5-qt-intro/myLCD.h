/**
 * @file myLCD.h
 * @brief Declaracao do widget customizado MyLCD (QLCDNumber + QSlider).
 */

#ifndef MY_LCD_H
#define MY_LCD_H

#include <QWidget>

class QSlider;

/**
 * @brief Widget composto que sincroniza um visor LCD com um controle deslizante.
 */
class MyLCD : public QWidget {
    Q_OBJECT

public:
    explicit MyLCD(QWidget *parent = nullptr);

    int value() const;

public slots:
    void setValue(int value);

signals:
    void valueChanged(int newValue);

private:
    QSlider *slider;
};

#endif
