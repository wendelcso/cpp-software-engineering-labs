#ifndef SERVICO_EXTRATO_H
#define SERVICO_EXTRATO_H

#include <map>
#include <vector>
#include "../domain/Extrato.h"
#include "../domain/Rateio.h"
#include "../infra/Interfaces/IExtrato.h"

/**
 * @brief Servico responsavel por gerar extratos individuais a partir dos rateios.
 */
class ServicoExtrato : public IExtrato {
public:
    std::vector<Extrato> gerarExtrato(
        const std::vector<Rateio>& rateios,
        const std::map<std::string, double>& saldoInicialPorUsuario
    ) override;
};

#endif
