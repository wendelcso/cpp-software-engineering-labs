/**
 * @file biblioteca.cpp
 * @brief Implementacao da classe Fracionario.
 */

#include "biblioteca.h"

Fracionario::Fracionario(int num, int den)
    : num(num), denominador(den) {}

float Fracionario::getValue() const {
    if (denominador == 0) {
        return 0.0f;
    }
    return static_cast<float>(num) / static_cast<float>(denominador);
}

int Fracionario::getNum() const {
    return num;
}

int Fracionario::getDen() const {
    return denominador;
}
