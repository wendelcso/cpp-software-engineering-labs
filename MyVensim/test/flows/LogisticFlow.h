#ifndef LOGISTICFLOW_H
#define LOGISTICFLOW_H

#include <string>
#include "../../src/lib/flow.h"

/**
 * @brief LogisticFlow implements a classic logistic growth flow.
 */
class LogisticFlow : public Flow {
public:
    LogisticFlow();
    LogisticFlow(const std::string& name);
    LogisticFlow(const std::string& name, ISystem* source, ISystem* target);
    LogisticFlow(ISystem* source, ISystem* target);
    LogisticFlow(const Flow& other);

    double equation() override;
};

#endif
