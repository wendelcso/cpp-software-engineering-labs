#include "Factory.h"
#ifdef USE_QT_SQLITE
#include "../persistence/SQLiteDespesaRepository.h"
#endif

namespace infra {
namespace factory {

std::unique_ptr<IDespesaRepository> createInMemoryDespesaRepository() {
    return std::make_unique<InMemoryDespesaRepository>();
}

#ifdef USE_QT_SQLITE
std::unique_ptr<IDespesaRepository> createSQLiteDespesaRepository() {
    return std::make_unique<SQLiteDespesaRepository>();
}
#endif

std::unique_ptr<IDespesaRepository> createDefaultDespesaRepository() {
#ifdef USE_QT_SQLITE
    return createSQLiteDespesaRepository();
#else
    return createInMemoryDespesaRepository();
#endif
}

std::shared_ptr<IRateio> createEqualRateio() {
    return std::make_shared<EqualRateio>();
}

ServicoDespesas createServicoDespesas() {
    return ServicoDespesas(createDefaultDespesaRepository());
}

ServicoRateio createServicoRateio() {
    return ServicoRateio(createEqualRateio());
}

ServicoExtrato createServicoExtrato() {
    return ServicoExtrato();
}

} // namespace factory
} // namespace infra
