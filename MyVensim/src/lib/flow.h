/**
 * @file flow.h
 * @brief Declaration of the Flow class that represents a link between Systems.
 *
 * Defines the Flow class interface, which represents a connection
 * that moves values between two Systems.
 */

#ifndef FLOW_H
#define FLOW_H

#include "interface/IFlow.h"

/**
 * @brief Represents a concrete implementation of a flow between two systems.
 */
class Flow : public IFlow {
protected:
    /**
     * @brief Flow identifier name.
     */
    std::string name;

    /**
     * @brief Pointer to the source system of the flow.
     */
    ISystem* source;

    /**
     * @brief Pointer to the target system of the flow.
     */
    ISystem* target;

public:
    /**
     * @brief Default constructor initializing an empty flow.
     */
    Flow();

    /**
     * @brief Constructs a flow with a given name.
     * @param name Flow name.
     */
    Flow(std::string name);

    /**
     * @brief Constructs a flow with specified source and target systems.
     * @param src Pointer to the source system.
     * @param tgt Pointer to the target system.
     */
    Flow(ISystem* src, ISystem* tgt);

    /**
     * @brief Copy constructor.
     * @param other Flow object to copy from.
     */
    Flow(const Flow& other);

    /**
     * @brief Destructor.
     */
    ~Flow();

    /**
     * @brief Sets the source system.
     * @param s Pointer to the source system.
     */
    void setSource(ISystem* s) override;

    /**
     * @brief Sets the target system.
     * @param t Pointer to the target system.
     */
    void setTarget(ISystem* t) override;

    /**
     * @brief Retrieves the source system.
     * @return Pointer to the source system.
     */
    ISystem* getSource() const override;

    /**
     * @brief Retrieves the target system.
     * @return Pointer to the target system.
     */
    ISystem* getTarget() const override;

    /**
     * @brief Computes the flow equation.
     * @return The computed flow value.
     */
    double equation() override;

    /**
     * @brief Assignment operator.
     * @param other Flow object to assign from.
     * @return Reference to the assigned Flow.
     */
    const Flow& operator=(const Flow& other);

    friend class Unit_flow;
};

#endif
