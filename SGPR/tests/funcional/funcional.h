#ifndef FUNCIONAL_H
#define FUNCIONAL_H

#include <cassert>
#include <iostream>
#include <map>
#include <vector>

#include "../../src/lib/infra/factory/Factory.h"

using namespace std;

// Testes de Despesas
void testeRegistrarDespesaValida();
void testeRegistrarDespesaSemValor();

// Testes de Extrato
void testeExtratoComSaldoInicial();
void testeExtratoSemRateio();

// Testes de Rateio
void testeRateioComMoradores();
void testeRateioSemMoradores();

#endif
