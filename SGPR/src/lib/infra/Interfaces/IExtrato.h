#ifndef IEXTRATO_H
#define IEXTRATO_H

#include <map>
#include <string>
#include <vector>
#include "../../domain/Extrato.h"
#include "../../domain/Rateio.h"

/**
 * @brief Interface para o servico de geracao de extratos.
 */
class IExtrato {
public:
    virtual ~IExtrato() = default;

    virtual std::vector<Extrato> gerarExtrato(
        const std::vector<Rateio>& rateios,
        const std::map<std::string, double>& saldoInicialPorUsuario
    ) = 0;
};

#endif
