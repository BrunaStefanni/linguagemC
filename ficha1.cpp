
// FICHA DE TRABALHO 1 - UC 000606 00607

// Exercício 1: Calculadora de soma

#include <iostream> // ALTERAÇÃO: substitui #include <stdio.h>

using namespace std; // Permite utilizar cout e cin sem std::

int main() {

    int num1, num2, soma; // Declarar as variáveis

    cout << "Introduza o primeiro numero: "; // ALTERAÇÃO: printf passa a cout
    cin >> num1; // ALTERAÇÃO: scanf passa a cin (sem %d e sem &)

    cout << "Introduza o segundo numero: ";
    cin >> num2;

    soma = num1 + num2; // Calcular a soma dos dois números

    cout << "Resultado da soma: " << soma << endl;
    // ALTERAÇÃO: cout substitui printf e não precisamos de %d

    return 0;
}
