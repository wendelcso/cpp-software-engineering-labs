/**
 * @file system.cpp
 * @brief Implementation of the System class.
 *
 * Implements the System class, which stores and updates a numerical value
 * used by flows during the simulation.
 */

#include "system.h"

System::System(std::string name, double value)
    : name(name), value(value) {}

System::System(const System& other)
    : name(other.name), value(other.value) {}

System::~System() {}

void System::setValue(double v) { value = v; }

double System::getValue() const { return value; }

std::string System::getName() const { return name; }

void System::setValueNext(double v) { value = v; }

void System::addValue(double da) { value += da; }

const System& System::operator=(const System& other) {
    if (this != &other) {
        name = other.name;
        setValue(other.getValue());
    }
    return *this;
}
