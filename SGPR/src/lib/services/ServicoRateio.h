#ifndef SERVICO_RATEIO_H
#define SERVICO_RATEIO_H

#include <memory>
#include <vector>
#include "../domain/Despesa.h"
#include "../domain/Rateio.h"
#include "../domain/Usuario.h"
#include "../infra/Interfaces/IRateio.h"

/**
 * @brief Servico responsavel por orquestrar o calculo de rateio via Strategy.
 */
class ServicoRateio {
private:
    std::shared_ptr<IRateio> strategy;

public:
    ServicoRateio();
    explicit ServicoRateio(std::shared_ptr<IRateio> strat);

    std::vector<Rateio> calcularRateio(
        const std::vector<Despesa>& despesas,
        const std::vector<Usuario>& moradores
    );
};

#endif
