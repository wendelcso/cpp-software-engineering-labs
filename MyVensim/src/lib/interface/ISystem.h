/**
 * @file ISystem.h
 * @brief Interface for the System class.
 *
 * Declares the operations required for classes that represent
 * numerical storage components within the model.
 */

#ifndef ISYSTEM_H
#define ISYSTEM_H

#include <string>

/**
 * @brief Interface representing a system that stores and updates a numerical value.
 */
class ISystem {
public:
    /**
     * @brief Virtual destructor for proper cleanup in derived classes.
     */
    virtual ~ISystem() {}

    /**
     * @brief Sets the current value of the system.
     * @param v The value to assign.
     */
    virtual void setValue(double v) = 0;

    /**
     * @brief Retrieves the current value of the system.
     * @return The stored value.
     */
    virtual double getValue() const = 0;

    /**
     * @brief Retrieves the name of the system.
     * @return The system name.
     */
    virtual std::string getName() const = 0;

    /**
     * @brief Sets the next value of the system, usually used during simulation steps.
     * @param v The value to be applied in the next update cycle.
     */
    virtual void setValueNext(double v) = 0;

    /**
     * @brief Adds an increment to the system's current value.
     * @param da The amount to be added.
     */
    virtual void addValue(double da) = 0;
};

#endif
