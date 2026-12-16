#include "ComplexFlow.h"

ComplexFlow::ComplexFlow() : Flow("") {}

ComplexFlow::ComplexFlow(const std::string& name) : Flow(name) {}

ComplexFlow::ComplexFlow(const std::string& name, ISystem* source, ISystem* target)
    : Flow(name) {
    this->source = source;
    this->target = target;
}

ComplexFlow::ComplexFlow(ISystem* source, ISystem* target)
    : Flow("") {
    this->source = source;
    this->target = target;
}

ComplexFlow::ComplexFlow(const Flow& other) : Flow(other) {}

double ComplexFlow::equation() {
    if (getSource() == nullptr) {
        return 0.0;
    }
    return 0.01 * getSource()->getValue();
}
