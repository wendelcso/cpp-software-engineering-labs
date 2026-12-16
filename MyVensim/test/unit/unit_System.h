/**
 * @file unit_System.h
 * @brief Declarations of System unit tests.
 */

#ifndef UNIT_SYSTEM_H
#define UNIT_SYSTEM_H

#include "../../src/lib/system.h"

/**
 * @brief Unit test class for the System class.
 */
class Unit_system : public System {
public:
    Unit_system();
    ~Unit_system();

    void unit_System_constructor();
    void unit_System_destructor();
    void unit_System_getValue();
    void unit_System_setValue();
    void unit_System_getName();

    void run_unit_tests_System();
};

#endif
