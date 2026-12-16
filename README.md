# C++ Software Engineering Labs

Consolidação simplificada e modular dos laboratórios, listas práticas e projetos desenvolvidos em Engenharia de Software I (C++), organizados com separação de responsabilidades, bibliotecas compartilhadas, suítes de testes e fluxo Gitflow.

## Estrutura do Repositório

```text
cpp-software-engineering-labs/
├── fundamentals/
│   ├── tdd-gitflow/          # Biblioteca matemática básica com testes regressivos
│   └── fracionario-lib/      # Classe Fracionario em biblioteca compartilhada (.so) e testes
├── MyVensim/                 # Simulador de dinâmica de sistemas (Interfaces, Factory, Iterators, Handle/Body)
├── qt-labs/
│   ├── lista5-qt-intro/      # Demos progressivos Qt5 Widgets e widget customizado MyLCD
│   └── lista6-qt-designer/   # Calculadora interativa com Qt Designer (.ui) e auto-conexões
└── SGPR/                     # Sistema de Gerenciamento e Rateio de Despesas (CLI, Testes e GUI Qt5+SQLite)
```

## Pré-requisitos

- Compilador `g++` com suporte a C++17
- `make` (GNU Make)
- `qtbase5-dev` / `qmake` (Qt5 Widgets e Qt5 Sql) para os módulos `qt-labs/` e `SGPR/gui.pro`
- `doxygen` (opcional, para geração de documentação no `MyVensim`)

## Como Compilar e Testar

### 1. Fundamentals

```bash
# TDD & Gitflow
make -C fundamentals/tdd-gitflow all app test

# Fracionario (.so + testes unitários)
make -C fundamentals/fracionario-lib all app test
```

### 2. MyVensim

```bash
cd MyVensim
make all         # compila libbib.so, app, unit_teste e func_teste
make unit        # executa testes unitários (System, Flow, Model)
make funcional   # executa testes funcionais (exponencial, logístico, complexo)
make app         # executa simulação demonstrativa
```

### 3. Qt Labs

```bash
# Lista 5 - Introdução ao Qt5 (MyLCD)
cd qt-labs/lista5-qt-intro
qmake qt_intro.pro && make && ./qt_intro

# Lista 6 - Qt Designer (Calculadora)
cd qt-labs/lista6-qt-designer
qmake calculadora.pro && make && ./calculadora
```

### 4. SGPR

```bash
cd SGPR
# CLI e testes em memória (C++17 puro)
make all unit funcional app

# Interface Gráfica Qt5 + SQLite
qmake -o Makefile.qt gui.pro && make -f Makefile.qt && ./sgpr_gui
```

## Fluxo Gitflow Adotado

- `main`: linha principal com releases estáveis e tags (`v1.0.0`).
- `develop`: branch de integração contínua.
- `chore/*`, `feature/*`, `release/*`: branches temáticas integradas via `--no-ff`.
