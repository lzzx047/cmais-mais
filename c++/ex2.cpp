#include <iostream>

using namespace std;

// Criação do procedimento imprimirLinha
void imprimirLinha() {
    for(int i = 0; i < 30; i++) {
        cout << "-";
    }
    cout << endl; // Quebra de linha no final
}

int main() {
    // Testando o procedimento
    cout << "Texto acima da linha" << endl;
    imprimirLinha();
    cout << "Texto abaixo da linha" << endl;
    
    return 0;
}