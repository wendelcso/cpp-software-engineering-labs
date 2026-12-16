/**
 * @file main.cpp
 * @brief Demonstracao CLI do sistema SGPR utilizando Factory, Repository e Strategy.
 */

#include <iostream>
#include <map>
#include <vector>
#include "infra/factory/Factory.h"

using namespace std;

int main() {
    auto despesasService = infra::factory::createServicoDespesas();
    despesasService.registrarDespesa("Aluguel", 1200.00, "01/02/2026");
    despesasService.registrarDespesa("Energia", 300.00, "05/02/2026");

    vector<Usuario> moradores = {
        Usuario("Ana"),
        Usuario("Bruno"),
        Usuario("Carla")
    };

    auto rateioService = infra::factory::createServicoRateio();
    auto rateios = rateioService.calcularRateio(despesasService.listarDespesas(), moradores);

    map<string, double> saldos = {
        {"Ana", 700.0},
        {"Bruno", 500.0},
        {"Carla", 300.0}
    };

    auto extratoService = infra::factory::createServicoExtrato();
    auto extratos = extratoService.gerarExtrato(rateios, saldos);

    cout << "=== Resumo SGPR ===" << endl;
    for (const auto& e : extratos) {
        cout << e.getUsuario()
             << " | Inicial: R$ " << e.getSaldoInicial()
             << " | Rateio: R$ " << e.getValorRateio()
             << " | Final: R$ " << e.getSaldoFinal() << endl;
    }

    return 0;
}
