/**
 * @file main.cpp
 * @brief Application entry point demonstrating MyVensim with interfaces and factory.
 */

#include <iostream>
#include "flow.h"
#include "interface/IModel.h"

/**
 * @brief Simple exponential flow transferring 1% of source value per step.
 */
class SimpleExponentialFlow : public Flow {
public:
    SimpleExponentialFlow(const std::string& name, ISystem* source, ISystem* target)
        : Flow(name) {
        setSource(source);
        setTarget(target);
    }

    double equation() override {
        if (getSource() == nullptr) {
            return 0.0;
        }
        return 0.01 * getSource()->getValue();
    }
};

int main() {
    IModel& model = IModel::createModel("Simulacao Exponencial");

    ISystem& pop1 = model.createSystem("pop1", 100.0);
    ISystem& pop2 = model.createSystem("pop2", 0.0);

    model.createFlow<SimpleExponentialFlow>("exp", &pop1, &pop2);

    model.run(0, 100);
    model.report();

    delete &model;
    return 0;
}
