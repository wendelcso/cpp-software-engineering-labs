/**
 * @file unit_Flow.h
 * @brief Declarations of Flow unit tests.
 */

#ifndef UNIT_FLOW_H
#define UNIT_FLOW_H

#include "../../src/lib/flow.h"

/**
 * @brief Unit test class for the Flow class.
 */
class Unit_flow : public Flow {
public:
    Unit_flow();
    ~Unit_flow();

    void unit_Flow_constructor();
    void unit_Flow_destructor();
    void unit_Flow_getSource();
    void unit_Flow_getTarget();
    void unit_Flow_setSource();
    void unit_Flow_setTarget();

    void run_unit_tests_Flow();
};

#endif
