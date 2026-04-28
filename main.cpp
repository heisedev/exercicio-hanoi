#include "stack.h"
#include <iostream>
#include "hanoi.cpp"

using namespace std;

int main() {
    int n;
    cout << "Digite o número de discos (1 a 10): ";
    cin >> n;

    if (n < 1 || n > 10) {
        cout << "Número inválido. Deve estar entre 1 e 10.\n";
        return 1;
    }

    Stack<int> A, B, C;
    A.init(0);
    B.init(0);
    C.init(0);

    // Inicializa a pilha A com os discos
    for (int i = n; i >= 1; i--) {
        A.push(i);
    }

    int movimentos = 0;
    print_state(A, B, C);
    hanoi(n, A, C, B, "A", "C", "B", movimentos);

    cout << "Total de movimentos: " << movimentos << "\n";

    A.destroy();
    B.destroy();
    C.destroy();

    return 0;
}
