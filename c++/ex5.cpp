#include <iostream>

using namespace std;

// Função específica para o cálculo
float calcularArea(float base, float altura) {
    return base * altura;
}

int main() {
    float b, h, resultado;
    
    // Entrada de dados
    cout << "Digite o valor da base do retangulo: ";
    cin >> b;
    
    cout << "Digite o valor da altura do retangulo: ";
    cin >> h;
    
    // Processamento usando a função
    resultado = calcularArea(b, h);
    
    // Saída
    cout << "A area do retangulo e: " << resultado << endl;
    
    return 0;
}