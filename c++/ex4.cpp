#include <iostream>

using namespace std;

// Criação da função trocar (nota: usamos & para receber a referência original das variáveis)
void trocar(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int valorA = 10;
    int valorB = 99;
    
    cout << "Antes da troca -> valorA: " << valorA << " | valorB: " << valorB << endl;
    
    // Chamando a função
    trocar(valorA, valorB);
    
    cout << "Depois da troca -> valorA: " << valorA << " | valorB: " << valorB << endl;
    
    return 0;
}