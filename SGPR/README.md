# SGPR — Sistema de Gerenciamento de Despesas e Rateio

Projeto de controle de despesas, cálculo de rateio e geração de extratos com arquitetura em camadas e padrões de projeto.

## Arquitetura e Padrões Aplicados

- **Domain (`src/lib/domain/`)**: entidades (`Despesa`, `Usuario`, `Rateio`, `Extrato`) e estratégia `EqualRateio`.
- **Services (`src/lib/services/`)**: `ServicoDespesas`, `ServicoRateio`, `ServicoExtrato`.
- **Infra (`src/lib/infra/`)**:
  - **Interfaces**: `IDespesa`, `IRateio` (Strategy), `IExtrato`.
  - **Repository**: `IDespesaRepository`, `InMemoryDespesaRepository` (CLI/testes em C++17 puro) e `SQLiteDespesaRepository` (QtSql, ativado com `USE_QT_SQLITE`).
  - **Factory**: `infra::factory` centraliza a criação de repositórios, estratégias e serviços.
- **GUI (`src/gui/`)**: interface desktop Qt5 (`MainWindow`) integrada ao banco SQLite (`sgpr.db`).

## Compilação e Testes (CLI + Testes em Memória)

```bash
make all        # compila libbib.so, app, unit_teste e func_teste
make unit       # executa os testes unitarios
make funcional  # executa os testes funcionais
make app        # executa a demonstracao CLI
make clean      # remove artefatos gerados em bin/
```

## Compilação da Interface Gráfica (Qt5 + SQLite)

```bash
qmake -o Makefile.qt gui.pro
make -f Makefile.qt
./sgpr_gui
```
