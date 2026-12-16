#include "ServicoRateio.h"
#include "../infra/factory/Factory.h"

ServicoRateio::ServicoRateio()
    : strategy(infra::factory::createEqualRateio()) {}

ServicoRateio::ServicoRateio(std::shared_ptr<IRateio> strat)
    : strategy(std::move(strat)) {}

std::vector<Rateio> ServicoRateio::calcularRateio(
    const std::vector<Despesa>& despesas,
    const std::vector<Usuario>& moradores) {
    return strategy->calcular(despesas, moradores);
}
