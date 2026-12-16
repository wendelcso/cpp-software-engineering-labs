/**
 * @file funcional_tests.cpp
 * @brief Implementation of functional tests using factories.
 *
 * Tests the complete behavior of the simulation using the factory architecture.
 */

#include "funcional_tests.h"

void exponentialFuncionalTest() {
    cout << "\nExponential Functional Tests Start" << endl;

    IModel& m = IModel::createModel();
    ISystem& pop1 = m.createSystem("pop1", 100.0);
    ISystem& pop2 = m.createSystem("pop2", 0.0);

    m.createFlow<ExponentialFlow>("exponential", &pop1, &pop2);

    m.run(0, 100);

    assert(fabs(pop1.getValue() - 36.6032) < 0.001);
    assert(fabs(pop2.getValue() - 63.3968) < 0.001);

    cout << "All exponential functional tests approved." << endl;

    delete &m;
}

void logisticalFuncionalTest() {
    cout << "\nLogistical Functional Tests Start" << endl;

    IModel& m = IModel::createModel("Logistic System");
    ISystem& p1 = m.createSystem("p1", 100.0);
    ISystem& p2 = m.createSystem("p2", 10.0);
    m.createFlow<LogisticFlow>("logistic", &p1, &p2);

    m.run(0, 100);

    assert(fabs(p1.getValue() - 88.2167) < 0.001);
    assert(fabs(p2.getValue() - 21.7833) < 0.001);

    cout << "All logistic functional test approved." << endl;

    delete &m;
}

void complexFuncionalTest() {
    cout << "\nComplex Functional Tests Start" << endl;

    IModel& m = IModel::createModel("Complex System");

    ISystem& Q1 = m.createSystem("Q1", 100.0);
    ISystem& Q2 = m.createSystem("Q2", 0.0);
    ISystem& Q3 = m.createSystem("Q3", 100.0);
    ISystem& Q4 = m.createSystem("Q4", 0.0);
    ISystem& Q5 = m.createSystem("Q5", 0.0);

    m.createFlow<ComplexFlow>("f", &Q1, &Q2);
    m.createFlow<ComplexFlow>("g", &Q1, &Q3);
    m.createFlow<ComplexFlow>("r", &Q2, &Q5);
    m.createFlow<ComplexFlow>("t", &Q2, &Q3);
    m.createFlow<ComplexFlow>("u", &Q3, &Q4);
    m.createFlow<ComplexFlow>("v", &Q4, &Q1);

    m.run(0, 100);

    assert(fabs(Q1.getValue() - 31.8513) < 0.001);
    assert(fabs(Q2.getValue() - 18.4003) < 0.001);
    assert(fabs(Q3.getValue() - 77.1143) < 0.001);
    assert(fabs(Q4.getValue() - 56.1728) < 0.001);
    assert(fabs(Q5.getValue() - 16.4612) < 0.001);

    delete &m;

    cout << "All complex functional tests approved." << endl;
}
