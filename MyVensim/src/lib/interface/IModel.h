/**
 * @file IModel.h
 * @brief Interface for the Model class.
 *
 * Defines the abstract interface that models must implement
 * to manage systems and flows.
 */

#ifndef IMODEL_H
#define IMODEL_H

#include <string>
#include <vector>
#include "IFlow.h"
#include "ISystem.h"

using namespace std;

/**
 * @brief Interface representing a simulation model composed of systems and flows.
 */
class IModel {
public:
    /**
     * @brief Virtual destructor to allow proper cleanup in derived classes.
     */
    virtual ~IModel() {}

    /**
     * @brief Adds a flow to the model.
     * @param f Pointer to the flow to be added.
     * @return Pointer to the added flow.
     */
    virtual IFlow* add(IFlow* f) = 0;

    /**
     * @brief Adds a system to the model.
     * @param s Pointer to the system to be added.
     * @return Pointer to the added system.
     */
    virtual ISystem* add(ISystem* s) = 0;

    /**
     * @brief Executes the model over a time interval.
     * @param start Initial time.
     * @param end Final time.
     * @return True if the execution was successful, otherwise false.
     */
    virtual bool run(int start, int end) = 0;

    /**
     * @brief Generates a report of the model's current state.
     */
    virtual void report() = 0;

    /**
     * @brief Factory method to create a concrete Model instance.
     * @param name Optional model name.
     * @return Reference to the created IModel.
     */
    static IModel& createModel(std::string name = "");

    /**
     * @brief Cria um novo sistema e o adiciona ao modelo.
     * @param name Nome do sistema.
     * @param value Valor inicial do sistema.
     * @return Referencia para o sistema criado.
     */
    virtual ISystem& createSystem(std::string name = "", double value = 0.0) = 0;

    /**
     * @brief Cria um novo fluxo de tipo T e o adiciona ao modelo.
     * @tparam T Tipo do fluxo a ser criado (derivado de IFlow).
     * @param name Nome do fluxo.
     * @param source Sistema de origem (pode ser nullptr).
     * @param target Sistema de destino (pode ser nullptr).
     * @return Referencia para o fluxo criado.
     */
    template<typename T>
    IFlow& createFlow(std::string name = "", ISystem* source = nullptr, ISystem* target = nullptr) {
        IFlow* flow = new T(name, source, target);
        add(flow);
        return *flow;
    }

    /**
     * @brief Deletes a system managed by the model.
     * @param system System to be deleted.
     */
    virtual void deleteSystem(ISystem* system) = 0;

    /**
     * @brief Deletes a flow managed by the model.
     * @param flow Flow to be deleted.
     */
    virtual void deleteFlow(IFlow* flow) = 0;

    /**
     * @brief Removes a system from the model container without deleting it.
     * @param system System to be removed.
     */
    virtual void removal(ISystem* const system) = 0;

    /**
     * @brief Removes a flow from the model container without deleting it.
     * @param flow Flow to be removed.
     */
    virtual void removal(IFlow* const flow) = 0;

    /**
     * @brief Begin iterator for the systems container.
     * @return Iterator to the beginning of systems.
     */
    virtual vector<ISystem*>::iterator systemBegin() = 0;

    /**
     * @brief End iterator for the systems container.
     * @return Iterator to the end of systems.
     */
    virtual vector<ISystem*>::iterator systemEnd() = 0;

    /**
     * @brief Begin iterator for the flows container.
     * @return Iterator to the beginning of flows.
     */
    virtual vector<IFlow*>::iterator flowBegin() = 0;

    /**
     * @brief End iterator for the flows container.
     * @return Iterator to the end of flows.
     */
    virtual vector<IFlow*>::iterator flowEnd() = 0;
};

#endif
