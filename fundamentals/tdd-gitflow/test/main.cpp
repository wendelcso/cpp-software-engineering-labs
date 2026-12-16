/**
 * @file main.cpp
 * @brief Testes regressivos do modulo TDD/Gitflow.
 */

#include <cassert>
#include <iostream>
#include "../include/bib.hpp"

using namespace std;

int main() {
    assert(calcularFatorial(0) == 1);
    assert(calcularFatorial(1) == 1);
    assert(calcularFatorial(5) == 120);

    assert(calcularSoma(3, 4) == 7);
    assert(calcularSoma(-2, 5) == 3);

    cout << "TDD/Gitflow: todos os testes passaram!" << endl;
    return 0;
}
