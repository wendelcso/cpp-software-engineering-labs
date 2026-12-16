#ifndef EXPONENTIALFLOW_H
#define EXPONENTIALFLOW_H

#include <string>
#include "../../src/lib/flow.h"

/**
 * @brief ExponentialFlow implements a simple exponential equation.
 */
class ExponentialFlow : public Flow {
public:
    ExponentialFlow();
    ExponentialFlow(const std::string& name);
    ExponentialFlow(const std::string& name, ISystem* source, ISystem* target);
    ExponentialFlow(ISystem* source, ISystem* target);
    ExponentialFlow(const Flow& other);

    double equation() override;
};

#endif
