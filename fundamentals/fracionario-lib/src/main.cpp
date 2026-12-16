/**
 * @file main.cpp
 * @brief Exemplo de uso da biblioteca compartilhada Fracionario.
 */

#include <iostream>
#include "lib/biblioteca.h"

using namespace std;

int main() {
    Fracionario f1(1, 2);
    Fracionario f2(3, 4);

    cout << f1.getNum() << "/" << f1.getDen() << " = " << f1.getValue() << endl;
    cout << f2.getNum() << "/" << f2.getDen() << " = " << f2.getValue() << endl;

    return 0;
}
