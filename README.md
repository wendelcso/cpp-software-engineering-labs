# C++ Software Engineering Labs

Repositório com a consolidação simplificada e organizada dos laboratórios e projetos desenvolvidos na disciplina de Engenharia de Software I (C++).

## Fluxo de Trabalho (Gitflow)

- `main`: linha principal com entregas estáveis e tags de release.
- `develop`: branch de integração contínua onde as funcionalidades são consolidadas.
- `chore/*`, `feature/*`, `release/*`: branches temporárias integradas via `--no-ff` em `develop`.

## Módulos Planejados

- `fundamentals/`: laboratórios iniciais de TDD, Gitflow e bibliotecas compartilhadas (`tdd-gitflow` e `fracionario-lib`).
- `MyVensim/`: simulador de dinâmica de sistemas evoluído para interfaces (`ISystem`, `IFlow`, `IModel`), padrão Factory, iteradores, Handle/Body e suíte de testes unitários e funcionais.
- `qt-labs/`: introdução prática ao Qt5 Widgets e Qt Designer (`lista5-qt-intro` e `lista6-qt-designer`).
- `SGPR/`: Sistema de Gerenciamento e Rateio de Despesas com arquitetura em camadas (Domain, Services, Infra com Factory, Strategy, Repository InMemory/SQLite) e interface gráfica Qt5.
