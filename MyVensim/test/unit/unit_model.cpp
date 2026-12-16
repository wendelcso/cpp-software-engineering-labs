/**
 * @file unit_model.cpp
 * @brief Implementation of Model unit tests.
 */

#include "unit_model.h"
#include "../../src/lib/flow.h"
#include "../../src/lib/system.h"
#include <cassert>

/**
 * @class TestFlowModel
 * @brief Simple flow used only for Model tests.
 */
class TestFlowModel : public Flow {
public:
    TestFlowModel(const std::string& name = "f") : Flow(name) {}
    double equation() override { return 0.0; }
};

Unit_model::Unit_model() : Model("unit_model") {}

Unit_model::~Unit_model() {}

void Unit_model::unit_Model_constructor() {
    Model m("modelo");
    assert(m.getTime() == 0);
}

void Unit_model::unit_Model_destructor() {}

void Unit_model::unit_Model_addSystem() {
    Model m("modelo");
    System* s = new System("s", 10.0);

    ISystem* added = m.add(s);
    assert(added == s);
    assert(s->getValue() == 10.0);
}

void Unit_model::unit_Model_addFlow() {
    Model m("modelo");
    System* s1 = new System("s1", 10.0);
    System* s2 = new System("s2", 0.0);
    m.add(s1);
    m.add(s2);

    TestFlowModel* f = new TestFlowModel("f");
    f->setSource(s1);
    f->setTarget(s2);

    IFlow* added = m.add(f);
    assert(added == f);
}

void Unit_model::unit_Model_run() {
    Model m("modelo");
    m.run(0, 5);
    assert(m.getTime() == 5);
}

void Unit_model::unit_Model_iterators() {
    Model m("modelo");
    ISystem& s1 = m.createSystem("s1", 1.0);
    ISystem& s2 = m.createSystem("s2", 2.0);
    TestFlowModel* f = new TestFlowModel("f");
    f->setSource(&s1);
    f->setTarget(&s2);
    m.add(f);

    int sysCount = 0;
    for (auto it = m.systemBegin(); it != m.systemEnd(); ++it) {
        sysCount++;
    }
    assert(sysCount == 2);

    int flowCount = 0;
    for (auto it = m.flowBegin(); it != m.flowEnd(); ++it) {
        flowCount++;
    }
    assert(flowCount == 1);
}

void Unit_model::unit_Model_deleteAndRemoval() {
    Model m("modelo");
    ISystem* s1 = &m.createSystem("s1", 10.0);
    ISystem* s2 = &m.createSystem("s2", 20.0);
    TestFlowModel* f = new TestFlowModel("f");
    f->setSource(s1);
    f->setTarget(s2);
    m.add(f);

    m.deleteSystem(s1);
    assert(f->getSource() == nullptr);

    m.deleteFlow(f);
    assert(m.flowBegin() == m.flowEnd());

    m.removal(s2);
    assert(m.systemBegin() == m.systemEnd());
    delete s2;
}

void Unit_model::run_unit_tests_Model() {
    unit_Model_constructor();
    unit_Model_destructor();
    unit_Model_addSystem();
    unit_Model_addFlow();
    unit_Model_run();
    unit_Model_iterators();
    unit_Model_deleteAndRemoval();
}
