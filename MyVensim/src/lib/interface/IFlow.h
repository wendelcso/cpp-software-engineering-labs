/**
 * @file IFlow.h
 * @brief Interface for the Flow class.
 *
 * Declares the pure virtual functions that define the interface
 * for flow implementations.
 */

#ifndef IFLOW_H
#define IFLOW_H

#include <string>
#include "ISystem.h"

/**
 * @brief Interface representing a flow between systems.
 */
class IFlow {
public:
    /**
     * @brief Virtual destructor for proper cleanup in derived classes.
     */
    virtual ~IFlow() {}

    /**
     * @brief Sets the source system of the flow.
     * @param s Pointer to the source ISystem.
     */
    virtual void setSource(ISystem* s) = 0;

    /**
     * @brief Sets the target system of the flow.
     * @param t Pointer to the target ISystem.
     */
    virtual void setTarget(ISystem* t) = 0;

    /**
     * @brief Gets the source system of the flow.
     * @return Pointer to the source ISystem.
     */
    virtual ISystem* getSource() const = 0;

    /**
     * @brief Gets the target system of the flow.
     * @return Pointer to the target ISystem.
     */
    virtual ISystem* getTarget() const = 0;

    /**
     * @brief Computes the flow equation for the current step.
     * @return The computed flow amount.
     */
    virtual double equation() = 0;
};

#endif
