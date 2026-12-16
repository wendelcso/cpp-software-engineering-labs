/**
 * @file unit_model.h
 * @brief Declarations of Model unit tests.
 */

#ifndef UNIT_MODEL_H
#define UNIT_MODEL_H

#include "../../src/lib/model.h"

/**
 * @brief Unit test class for the Model class.
 */
class Unit_model : public Model {
public:
    Unit_model();
    ~Unit_model();

    void unit_Model_constructor();
    void unit_Model_destructor();
    void unit_Model_addSystem();
    void unit_Model_addFlow();
    void unit_Model_run();
    void unit_Model_iterators();
    void unit_Model_deleteAndRemoval();

    void run_unit_tests_Model();
};

#endif
