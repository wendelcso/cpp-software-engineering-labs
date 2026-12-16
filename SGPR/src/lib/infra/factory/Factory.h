#ifndef FACTORY_H
#define FACTORY_H

#include <memory>
#include "../../domain/EqualRateio.h"
#include "../../services/ServicoDespesas.h"
#include "../../services/ServicoExtrato.h"
#include "../../services/ServicoRateio.h"
#include "../Interfaces/IRateio.h"
#include "../repository/IDespesaRepository.h"
#include "../repository/InMemoryDespesaRepository.h"

namespace infra {
namespace factory {

std::unique_ptr<IDespesaRepository> createInMemoryDespesaRepository();
#ifdef USE_QT_SQLITE
std::unique_ptr<IDespesaRepository> createSQLiteDespesaRepository();
#endif
std::unique_ptr<IDespesaRepository> createDefaultDespesaRepository();
std::shared_ptr<IRateio> createEqualRateio();

ServicoDespesas createServicoDespesas();
ServicoRateio createServicoRateio();
ServicoExtrato createServicoExtrato();

} // namespace factory
} // namespace infra

#endif
