#include <iostream>
#include <string>

using namespace std;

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
            cout << "Introduza o seu nome: ";
            getline(cin >> ws, nome);
            cout << "Olá, " << nome << "!" << endl;

        } else if (op == 2) {
            do {
                cout << "Preço Unitário: ";
                cin >> preco;
            } while (preco < 0 );

            do {
                cout << "Quantidade: ";
                cin >> qtd;
            } while (qtd <= 0);

            cout << "Total: " << preco * qtd << " €" << endl;
        } else if (op == 3) {
            cout << "Primeiro numero";
            cin >> num1;

            cout << "Segundo numero";
            cin >> num2;

            cout << "Soma: " << num1 + num2 << endl;
        } else if (op == 4) {
            cout << "Introduza um numero: ";
            cin >> numero;

            for (int i = 1; i <= 10; i++) {
                cout << numero << " x "<< i << " = " << numero * i << endl;
            }
        } else if (op == 0) {
            cout << "A terminar..." << endl;
        } else {
            cout << "Opção Inválida!!!" << endl;
        }
    } while (op != 0);

    return 0;
}