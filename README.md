# Torre de Hanói em C++

Exercício acadêmico de implementação da Torre de Hanói utilizando a estrutura de dados **Pilha (LIFO)** com alocação dinâmica de memória, sem uso de `std::stack`.

## Estrutura do Projeto

/
├── .vscode/         # Configurações de build e debug (VSCode)
│   ├── tasks.json
│   └── launch.json
├── include/         # Headers (.h) — implementação da pilha
│   └── stack.h
├── src/             # Implementação da Torre de Hanói
│   └── hanoi.cpp
├── tests/           # Testes automatizados da pilha
│   └── tests.cpp
├── .gitignore       # Ignora build/ e artefatos gerados
├── AGENTS.md        # Documento auxiliar do projeto
├── main.cpp         # Ponto de entrada para execução da Torre de Hanói
└── README.md        # Documentação do projeto

Código

## Requisitos

- Compilador: `g++` (C++17)
- (Opcional) VSCode + GDB para debug
- Entrada: número de discos (mínimo 1, máximo 10)

## Compilação e Execução

### Manual (terminal)

```bash
# Compilar e executar o programa principal (Torre de Hanói)
mkdir -p build
g++ main.cpp -Iinclude -o build/hanoi
./build/hanoi

# Compilar e executar os testes da pilha
g++ tests/tests.cpp -Iinclude -o build/tests
./build/tests
Via VSCode
Build project: Ctrl+Shift+B

Build tests: Ctrl+Shift+P → "Tasks: Run Task" → "build tests"

Debug: F5 (usa GDB)

Saída Esperada
Durante a execução, o programa mostra:

Cada movimento realizado (ex.: Mover disco 1 de A para C)

O estado atual das três hastes após cada operação

O número total de movimentos ao final

Justificativas
Por que usar Pilha?  
Cada haste da Torre de Hanói funciona como uma pilha: apenas o disco do topo pode ser removido ou inserido. Isso corresponde exatamente ao comportamento LIFO da estrutura.

É possível resolver sem recursão?  
Sim. Existe uma solução iterativa baseada em regras fixas de movimentação (dependendo se o número de discos é par ou ímpar). Porém, a recursão é a forma mais natural e direta de expressar o problema, refletindo sua definição matemática.