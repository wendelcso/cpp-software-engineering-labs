/**
 * @file unit_Flow.cpp
 * @brief Implementation of Flow unit tests.
 */

#include "unit_Flow.h"
#include "../../src/lib/system.h"
#include <cassert>

/**
 * @class Testflow
 * @brief Concrete Flow used only for testing.
 */
class Testflow : public Flow {
public:
    Testflow(const std::string& name = "test") : Flow(name) {}
    double equation() override { return 0.0; }
};

Unit_flow::Unit_flow() : Flow("unit_flow") {}

Unit_flow::~Unit_flow() {}

void Unit_flow::unit_Flow_constructor() {
    System s1("s1", 0.0);
    System s2("s2", 0.0);

    Testflow f("f");
    f.setSource(&s1);
    f.setTarget(&s2);

    assert(f.getSource() == &s1);
    assert(f.getTarget() == &s2);
}

void Unit_flow::unit_Flow_destructor() {}

void Unit_flow::unit_Flow_getSource() {
    System s1("s1", 0.0);
    System s2("s2", 0.0);

    Testflow f("f");
    f.setSource(&s1);
    f.setTarget(&s2);

    assert(f.getSource() == &s1);
}

void Unit_flow::unit_Flow_getTarget() {
    System s1("s1", 0.0);
    System s2("s2", 0.0);

    Testflow f("f");
    f.setSource(&s1);
    f.setTarget(&s2);

    assert(f.getTarget() == &s2);
}

void Unit_flow::unit_Flow_setSource() {
    System s2("s2", 0.0);

    Testflow f("f");
    f.setSource(&s2);
    f.setTarget(nullptr);

    assert(f.getSource() == &s2);
}

void Unit_flow::unit_Flow_setTarget() {
    System s2("s2", 0.0);

    Testflow f("f");
    f.setSource(nullptr);
    f.setTarget(&s2);

    assert(f.getTarget() == &s2);
}

void Unit_flow::run_unit_tests_Flow() {
    unit_Flow_constructor();
    unit_Flow_destructor();
    unit_Flow_getSource();
    unit_Flow_getTarget();
    unit_Flow_setSource();
    unit_Flow_setTarget();
}
