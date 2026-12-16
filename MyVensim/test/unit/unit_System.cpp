/**
 * @file unit_System.cpp
 * @brief Implementation of System unit tests.
 */

#include "unit_System.h"
#include <cassert>

Unit_system::Unit_system() {}

Unit_system::~Unit_system() {}

void Unit_system::unit_System_constructor() {
    System s1("s1", 0.0);
    assert(s1.getValue() == 0.0);

    System s2("s2", 10.0);
    assert(s2.getValue() == 10.0);
}

void Unit_system::unit_System_destructor() {}

void Unit_system::unit_System_getValue() {
    System s("s", 10.0);
    assert(s.getValue() == 10.0);
}

void Unit_system::unit_System_setValue() {
    System s("s", 0.0);
    s.setValue(100.0);
    assert(s.getValue() == 100.0);
}

void Unit_system::unit_System_getName() {
    System s("populacao", 50.0);
    assert(s.getName() == "populacao");
}

void Unit_system::run_unit_tests_System() {
    unit_System_constructor();
    unit_System_destructor();
    unit_System_getValue();
    unit_System_setValue();
    unit_System_getName();
}
