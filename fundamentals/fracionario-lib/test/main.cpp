/**
 * @file main.cpp
 * @brief Testes unitarios para a classe Fracionario.
 */

#include <cassert>
#include <cmath>
#include <iostream>
#include "../src/lib/biblioteca.h"

using namespace std;

void testNum() {
    Fracionario f1(1, 2);
    assert(f1.getNum() == 1);
    assert(f1.getDen() == 2);
    assert(fabs(f1.getValue() - 0.5f) < 1e-6f);

    Fracionario f2(1, 3);
    assert(f2.getNum() == 1);
    assert(f2.getDen() == 3);
    assert(fabs(f2.getValue() - (1.0f / 3.0f)) < 1e-4f);
}

void testDenominador() {
    Fracionario f(1, 0);
    assert(f.getNum() == 1);
    assert(f.getDen() == 0);
    assert(f.getValue() == 0.0f);
}

int main() {
    cout << "Inicio testes Fracionario..." << endl;
    testNum();
    testDenominador();
    cout << "Fracionario: todos os testes passaram!" << endl;
    return 0;
}
