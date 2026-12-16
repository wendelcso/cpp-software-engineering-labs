/**
 * @file system.h
 * @brief Declaration of the System class that represents a compartment with numerical value.
 *
 * Defines the System class structure, representing a storage compartment
 * used in the dynamic simulation model.
 */

#ifndef SYSTEM_H
#define SYSTEM_H

#include "interface/ISystem.h"

/**
 * @brief Concrete implementation of a system that stores and updates a numerical value.
 */
class System : public ISystem {
private:
    /**
     * @brief System identifier name.
     */
    std::string name;

    /**
     * @brief Current value stored in the system.
     */
    double value;

public:
    /**
     * @brief Constructs a system with a name and an initial value.
     * @param name System name (default is "").
     * @param value Initial value (default is 0.0).
     */
    System(std::string name = "", double value = 0.0);

    /**
     * @brief Copy constructor.
     * @param other System object to copy from.
     */
    System(const System& other);

    /**
     * @brief Destructor.
     */
    ~System();

    /**
     * @brief Sets the current value of the system.
     * @param v The new value.
     */
    void setValue(double v) override;

    /**
     * @brief Retrieves the current value of the system.
     * @return The stored value.
     */
    double getValue() const override;

    /**
     * @brief Retrieves the system name.
     * @return The stored name.
     */
    std::string getName() const override;

    /**
     * @brief Sets the next value of the system (used for simulation updates).
     * @param v The value to be applied in the next update cycle.
     */
    void setValueNext(double v) override;

    /**
     * @brief Adds a delta to the current system value.
     * @param da The increment value.
     */
    void addValue(double da) override;

    /**
     * @brief Assignment operator.
     * @param other System object to assign from.
     * @return Reference to the assigned object.
     */
    const System& operator=(const System& other);

    friend class Unit_system;
};

#endif
