#include "stack.h"
#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Função para imprimir o estado atual das hastes
void print_state(Stack<int>& A, Stack<int>& B, Stack<int>& C) {
    auto print_stack = [](Stack<int>& s, const string& name) {
        vector<int> elements;
        Node<int>* current = s.top;
        while (current != nullptr) {
            elements.push_back(current->value);
            current = current->next;
        }
        cout << name << ": [";
        for (size_t i = 0; i < elements.size(); i++) {
            cout << elements[i];
            if (i < elements.size() - 1) cout << ", ";
        }
        cout << "] ";
    };

    print_stack(A, "A");
    print_stack(B, "B");
    print_stack(C, "C");
    cout << "\n";
}

// Função recursiva para resolver a Torre de Hanói
void hanoi(int n, Stack<int>& origem, Stack<int>& destino, Stack<int>& auxiliar,
           const string& nome_origem, const string& nome_destino, const string& nome_auxiliar,
           int& movimentos) {
    if (n == 0) return;

    // Move n-1 discos para a haste auxiliar
    hanoi(n - 1, origem, auxiliar, destino, nome_origem, nome_auxiliar, nome_destino, movimentos);

    // Move o disco restante para a haste destino
    int disco;
    origem.pop(&disco);
    destino.push(disco);
    movimentos++;
    cout << "Mover disco " << disco << " de " << nome_origem << " para " << nome_destino << "\n";
    print_state(origem, auxiliar, destino);

    // Move os n-1 discos da auxiliar para a haste destino
    hanoi(n - 1, auxiliar, destino, origem, nome_auxiliar, nome_destino, nome_origem, movimentos);
}
