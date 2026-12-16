/**
 * @file main.cpp
 * @brief Testes unitarios para dominio, repositorio em memoria e servicos do SGPR.
 */

#include <cassert>
#include <cmath>
#include <iostream>
#include <map>
#include <vector>

#include "domain/Despesa.h"
#include "domain/EqualRateio.h"
#include "domain/Usuario.h"
#include "infra/factory/Factory.h"
#include "infra/repository/InMemoryDespesaRepository.h"

using namespace std;

static void testDespesa() {
    Despesa d("Internet", 150.0, "10/02/2026");
    assert(d.getDescricao() == "Internet");
    assert(d.getValor() == 150.0);
    assert(d.getData() == "10/02/2026");
    assert(!d.estaPaga());

    d.marcarComoPaga();
    assert(d.estaPaga());
}

static void testUsuario() {
    Usuario u("Wendel");
    assert(u.getNome() == "Wendel");
}

static void testInMemoryRepositoryAndServicoDespesas() {
    auto servico = infra::factory::createServicoDespesas();
    assert(!servico.registrarDespesa("", 100.0, "10/02/2026"));
    assert(!servico.registrarDespesa("Agua", -10.0, "10/02/2026"));
    assert(!servico.registrarDespesa("Agua", 10.0, ""));
    assert(servico.registrarDespesa("Agua", 120.0, "10/02/2026"));

    const auto& lista = servico.listarDespesas();
    assert(lista.size() == 1);
    assert(lista[0].getDescricao() == "Agua");
}

static void testEqualRateioAndServicoRateio() {
    EqualRateio strategy;
    vector<Despesa> despesas = {
        Despesa("Aluguel", 900.0, "01/02/2026"),
        Despesa("Luz", 300.0, "02/02/2026")
    };
    vector<Usuario> moradores = {Usuario("Ana"), Usuario("Bruno"), Usuario("Carla")};

    auto rateios = strategy.calcular(despesas, moradores);
    assert(rateios.size() == 3);
    for (const auto& r : rateios) {
        assert(fabs(r.getValor() - 400.0) < 1e-6);
    }

    bool excecao = false;
    try {
        strategy.calcular(despesas, {});
    } catch (...) {
        excecao = true;
    }
    assert(excecao);
}

static void testServicoExtrato() {
    auto extratoService = infra::factory::createServicoExtrato();
    vector<Rateio> rateios = {
        Rateio("Ana", 400.0),
        Rateio("Bruno", 400.0)
    };
    map<string, double> saldos = {{"Ana", 500.0}};

    auto extratos = extratoService.gerarExtrato(rateios, saldos);
    assert(extratos.size() == 2);
    assert(extratos[0].getUsuario() == "Ana");
    assert(fabs(extratos[0].getSaldoFinal() - 100.0) < 1e-6);
    assert(extratos[1].getUsuario() == "Bruno");
    assert(fabs(extratos[1].getSaldoFinal() - (-400.0)) < 1e-6);
}

int main() {
    testDespesa();
    testUsuario();
    testInMemoryRepositoryAndServicoDespesas();
    testEqualRateioAndServicoRateio();
    testServicoExtrato();

    cout << "SGPR unit tests: todos os testes passaram!" << endl;
    return 0;
}
