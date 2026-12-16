/**
 * @file bib.cpp
 * @brief Implementacao das funcoes matematicas basicas.
 */

#include "bib.hpp"

int calcularFatorial(int n) {
    if (n <= 1) {
        return 1;
    }

    int fat = 1;
    for (int i = 2; i <= n; ++i) {
        fat *= i;
    }
    return fat;
}

int calcularSoma(int a, int b) {
    return a + b;
}
