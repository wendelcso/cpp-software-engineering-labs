/**
 * @file flow.cpp
 * @brief Implementation of the Flow class.
 *
 * Implements the behavior of a Flow, responsible for transferring
 * values between Systems during the simulation.
 */

#include "flow.h"

Flow::Flow() : name(""), source(nullptr), target(nullptr) {}

Flow::Flow(std::string name) : name(name), source(nullptr), target(nullptr) {}

Flow::Flow(ISystem* src, ISystem* tgt) : name(""), source(src), target(tgt) {}

Flow::Flow(const Flow& other)
    : name(other.name), source(other.source), target(other.target) {}

Flow::~Flow() {}

void Flow::setSource(ISystem* s) { source = s; }

void Flow::setTarget(ISystem* t) { target = t; }

ISystem* Flow::getSource() const { return source; }

ISystem* Flow::getTarget() const { return target; }

double Flow::equation() { return 0.0; }

const Flow& Flow::operator=(const Flow& other) {
    if (this != &other) {
        name = other.name;
        source = other.source;
        target = other.target;
    }
    return *this;
}
