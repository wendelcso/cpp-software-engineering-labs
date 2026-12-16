#include "LogisticFlow.h"

LogisticFlow::LogisticFlow() : Flow("") {}

LogisticFlow::LogisticFlow(const std::string& name) : Flow(name) {}

LogisticFlow::LogisticFlow(const std::string& name, ISystem* source, ISystem* target)
    : Flow(name) {
    this->source = source;
    this->target = target;
}

LogisticFlow::LogisticFlow(ISystem* source, ISystem* target)
    : Flow("") {
    this->source = source;
    this->target = target;
}

LogisticFlow::LogisticFlow(const Flow& other) : Flow(other) {}

double LogisticFlow::equation() {
    if (getTarget() == nullptr) {
        return 0.0;
    }

    double p = getTarget()->getValue();
    double K = 70.0;
    double r = 0.01;

    return r * p * (1.0 - p / K);
}
