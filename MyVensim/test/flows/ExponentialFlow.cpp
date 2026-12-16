#include "ExponentialFlow.h"

ExponentialFlow::ExponentialFlow() : Flow("") {}

ExponentialFlow::ExponentialFlow(const std::string& name) : Flow(name) {}

ExponentialFlow::ExponentialFlow(const std::string& name, ISystem* source, ISystem* target)
    : Flow(name) {
    this->source = source;
    this->target = target;
}

ExponentialFlow::ExponentialFlow(ISystem* source, ISystem* target)
    : Flow("") {
    this->source = source;
    this->target = target;
}

ExponentialFlow::ExponentialFlow(const Flow& other) : Flow(other) {}

double ExponentialFlow::equation() {
    if (getSource() == nullptr) {
        return 0.0;
    }
    return 0.01 * getSource()->getValue();
}
