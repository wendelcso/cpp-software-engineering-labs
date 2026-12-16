/**
 * @file model.h
 * @brief Declaration of the Model class.
 *
 * Defines the Model class that groups systems and flows and runs
 * the entire simulation.
 */

#ifndef MODEL_H
#define MODEL_H

#include "interface/IModel.h"
#include <string>
#include <vector>

using namespace std;

/**
 * @brief Concrete implementation of a simulation model containing systems and flows.
 */
class Model : public IModel {
private:
    string name;

    /**
     * @brief Collection of flow objects managed by the model.
     */
    vector<IFlow*> flows;

    /**
     * @brief Collection of system objects managed by the model.
     */
    vector<ISystem*> systems;

    int time = 0;

public:
    /**
     * @brief Default constructor initializing an empty model.
     */
    Model();

    /**
     * @brief Copy constructor.
     * @param model The model to copy from.
     */
    Model(const Model& model);

    /**
     * @brief Constructs a named model.
     * @param name Model name.
     */
    Model(std::string name);

    /**
     * @brief Destructor responsible for cleanup.
     */
    ~Model();

    /**
     * @brief Adds a flow to the model.
     * @param f Pointer to the flow.
     * @return Pointer to the added flow.
     */
    IFlow* add(IFlow* f) override;

    /**
     * @brief Adds a system to the model.
     * @param s Pointer to the system.
     * @return Pointer to the added system.
     */
    ISystem* add(ISystem* s) override;

    /**
     * @brief Executes the simulation for the given time interval.
     * @param start Starting time.
     * @param end Ending time.
     * @return True if execution was successful.
     */
    bool run(int start, int end) override;

    /**
     * @brief Generates a report of the model's current state.
     */
    void report() override;

    /**
     * @brief Assignment operator.
     * @param model The model to assign from.
     * @return Reference to the assigned model.
     */
    const Model& operator=(const Model& model);

    /**
     * @brief Creates and adds a new System to the model.
     * @param name System name.
     * @param value Initial value.
     * @return Reference to the created ISystem.
     */
    ISystem& createSystem(string name = "", double value = 0.0) override;

    /**
     * @brief Factory method creating a Model instance.
     * @param name Model name.
     * @return Reference to the created IModel.
     */
    static IModel& createModel(std::string name = "");

    friend class Unit_model;

    /**
     * @brief Returns the current simulation time.
     * @return Current iteration count.
     */
    int getTime() const;

    /**
     * @brief Removes and deletes a system from the model.
     * @param system Pointer to the system to delete.
     */
    void deleteSystem(ISystem* system) override;

    /**
     * @brief Removes and deletes a flow from the model.
     * @param flow Pointer to the flow to delete.
     */
    void deleteFlow(IFlow* flow) override;

    /**
     * @brief Remove a system from container.
     * @param sys System to be removed.
     */
    void removal(ISystem* const sys) override;

    /**
     * @brief Remove a flow from container.
     * @param flow Flow to be removed.
     */
    void removal(IFlow* const flow) override;

    /**
     * @brief Begin iterator for the systems container.
     * @return Iterator for systems container (begin).
     */
    vector<ISystem*>::iterator systemBegin(void) override;

    /**
     * @brief End iterator for the systems container.
     * @return Iterator for systems container (end).
     */
    vector<ISystem*>::iterator systemEnd(void) override;

    /**
     * @brief Begin iterator for the flows container.
     * @return Iterator for flows container (begin).
     */
    vector<IFlow*>::iterator flowBegin(void) override;

    /**
     * @brief End iterator for the flows container.
     * @return Iterator for flows container (end).
     */
    vector<IFlow*>::iterator flowEnd(void) override;
};

#endif
