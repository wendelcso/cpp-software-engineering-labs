/**
 * @file main.cpp
 * @brief Aplicacao demonstrativa do modulo TDD/Gitflow.
 */

#include <iostream>
#include "../include/bib.hpp"

using namespace std;

int main() {
    cout << "Starting project (TDD & Gitflow)" << endl;
    cout << "5! = " << calcularFatorial(5) << endl;
    cout << "3 + 4 = " << calcularSoma(3, 4) << endl;
    return 0;
}
