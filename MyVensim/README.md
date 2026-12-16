# MyVensim

Simulador de dinâmica de sistemas em C++ consolidado a partir das evoluções das Sprints 02 a 06.

## Arquitetura e Padrões Aplicados

- **Interfaces (`src/lib/interface/`)**: `ISystem`, `IFlow` e `IModel` desacoplam o código cliente das classes concretas.
- **Factory (`IModel::createModel`, `createSystem`, `createFlow<T>`)**: centraliza a criação dos elementos da simulação.
- **Iteradores e Gerenciamento**: `systemBegin/End`, `flowBegin/End`, `removal`, `deleteSystem` e `deleteFlow`.
- **Handle / Body (`src/lib/handleBodySemDebug.h`)**: implementação de referência do idioma Bridge com contagem de referências.

## Compilação e Testes

```bash
make all        # compila libbib.so, app, unit_teste e func_teste
make unit       # executa os testes unitarios
make funcional  # executa os testes funcionais (exponencial, logistico e complexo)
make app        # executa a simulacao de exemplo
make clean      # remove artefatos gerados em bin/
```
