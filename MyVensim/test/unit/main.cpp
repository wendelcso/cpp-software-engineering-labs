/**
 * @file main.cpp
 * @brief Entry point for executing unit tests.
 */

#include "unit_Flow.h"
#include "unit_System.h"
#include "unit_model.h"
#include <iostream>

using namespace std;

int main() {
    Unit_flow flow;
    Unit_model model;
    Unit_system system;

    system.run_unit_tests_System();
    cout << "UNIT TESTS SYSTEM PASSED!" << endl;

    flow.run_unit_tests_Flow();
    cout << "UNIT TESTS FLOW PASSED!" << endl;

    model.run_unit_tests_Model();
    cout << "UNIT TESTS MODEL PASSED!" << endl << endl;

    cout << "All tests passed!" << endl;
    return 0;
}
