#include <iostream>
#include <string>

using namespace std;

// CONSTRUÇÃO DE UM MENU DE OPÇÕES COM REPETIÇÃO E CONDIÇÃO - FICHA DE TRABALHO 1 UC 00606 - 00607

int main(void) {
    int op;
    int qtd;
    int numero;

    string nome;

    double preco;
    double num1, num2;

    do {
        cout << "\n================" << endl;
        cout << "      MENU PRINCIPAL   " << endl;
        cout << "================" << endl;

        cout << " 1 - Apresentar saudação" << endl;
        cout << " 2 - Calcular encomenda" << endl;
        cout << " 3 - Somar dois numeros" << endl;
        cout << " 4 - Apresentar tabuada" << endl;
        cout << " 0 - Sair" << endl;

        cout << "Opção: ";
        cin >> op;

        if (op == 1) {