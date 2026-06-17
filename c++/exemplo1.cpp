#include <iostream>

using namespace std;

// Criação da função media
float media(float a, float b, float c) {
    return (a + b + c) / 3.0;
}

int main() {
    int nota1;
    int nota2;
    int nota3;
    std::cout << "Sua primeira nota " << std::endl;
    std::cin >> nota1;
    std::cout << "Sua segunda nota " << std::endl;
    std::cin >> nota2;
    std::cout << "Sua terceira nota " << std::endl;
    std::cin >> nota3;
    
    float media = (nota1 + nota2 + nota3) / 3;
    
    std::cout << "sua media e: " << media << std::endl;
    
    return 0;
}
