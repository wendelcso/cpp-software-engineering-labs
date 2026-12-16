#ifndef COMPLEXFLOW_H
#define COMPLEXFLOW_H

#include <string>
#include "../../src/lib/flow.h"

/**
 * @brief ComplexFlow implements the flow equation used in the complex network test.
 */
class ComplexFlow : public Flow {
public:
    ComplexFlow();
    ComplexFlow(const std::string& name);
    ComplexFlow(const std::string& name, ISystem* source, ISystem* target);
    ComplexFlow(ISystem* source, ISystem* target);
    ComplexFlow(const Flow& other);

    double equation() override;
};

#endif
