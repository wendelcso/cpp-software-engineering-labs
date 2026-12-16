/**
 * @file funcional_tests.h
 * @brief Declarations of functional tests.
 */

#ifndef FUNCIONAL_TESTS_H
#define FUNCIONAL_TESTS_H

#include <cassert>
#include <cmath>
#include <iostream>

#include "../flows/ComplexFlow.h"
#include "../flows/ExponentialFlow.h"
#include "../flows/LogisticFlow.h"
#include "../../src/lib/interface/IModel.h"

using namespace std;

/**
 * @brief Functional test for exponential dynamics.
 */
void exponentialFuncionalTest();

/**
 * @brief Functional test for logistic dynamics.
 */
void logisticalFuncionalTest();

/**
 * @brief Functional test with complex flow between multiple systems.
 */
void complexFuncionalTest();

#endif
