/**
 * @file model.cpp
 * @brief Implementation of the Model class.
 *
 * Contains the logic that manages Systems, Flows, and executes the
 * simulation over time.
 */

#include "model.h"
#include "flow.h"
#include "system.h"
#include <algorithm>
#include <iostream>

using namespace std;

Model::Model() : name("") {}

Model::Model(std::string name) : name(name) {}

Model::Model(const Model& model)
    : name(model.name), flows(model.flows), systems(model.systems), time(model.time) {}

Model::~Model() {
    for (auto flw : flows) {
        delete flw;
    }
    flows.clear();

    for (auto sys : systems) {
        delete sys;
    }
    systems.clear();
}

IFlow* Model::add(IFlow* f) {
    flows.push_back(f);
    return f;
}

ISystem* Model::add(ISystem* s) {
    systems.push_back(s);
    return s;
}

bool Model::run(int start, int end) {
    time = start;
    for (int t = start; t < end; ++t) {
        vector<double> delta(systems.size(), 0.0);

        for (IFlow* f : flows) {
            double amount = f->equation();
            ISystem* s = f->getSource();
            ISystem* tg = f->getTarget();

            for (size_t i = 0; i < systems.size(); ++i) {
                if (systems[i] == s) {
                    delta[i] -= amount;
                }
                if (systems[i] == tg) {
                    delta[i] += amount;
                }
            }
        }

        for (size_t i = 0; i < systems.size(); ++i) {
            systems[i]->addValue(delta[i]);
        }

        time++;
    }
    return true;
}

void Model::report() {
    cout << "Model Report (" << name << "):" << endl;
    for (ISystem* s : systems) {
        cout << "  " << s->getName() << ": " << s->getValue() << endl;
    }
}

const Model& Model::operator=(const Model& model) {
    if (this != &model) {
        name = model.name;
        flows = model.flows;
        systems = model.systems;
        time = model.time;
    }
    return *this;
}

int Model::getTime() const {
    return time;
}

IModel& Model::createModel(string name) {
    IModel* m = new Model(name);
    return *m;
}

IModel& IModel::createModel(string name) {
    return Model::createModel(name);
}

ISystem& Model::createSystem(string name, double value) {
    ISystem* sys = new System(name, value);
    add(sys);
    return *sys;
}

vector<ISystem*>::iterator Model::systemBegin() {
    return this->systems.begin();
}

vector<IFlow*>::iterator Model::flowBegin() {
    return this->flows.begin();
}

vector<ISystem*>::iterator Model::systemEnd() {
    return this->systems.end();
}

vector<IFlow*>::iterator Model::flowEnd() {
    return this->flows.end();
}

void Model::removal(ISystem* const sys) {
    this->systems.erase(remove(this->systems.begin(), this->systems.end(), sys), this->systems.end());
}

void Model::removal(IFlow* const flow) {
    this->flows.erase(remove(this->flows.begin(), this->flows.end(), flow), this->flows.end());
}

void Model::deleteSystem(ISystem* system) {
    removal(system);

    for (auto flow : flows) {
        if (flow->getSource() == system) {
            flow->setSource(nullptr);
        }
        if (flow->getTarget() == system) {
            flow->setTarget(nullptr);
        }
    }

    delete system;
}

void Model::deleteFlow(IFlow* flow) {
    removal(flow);
    delete flow;
}
