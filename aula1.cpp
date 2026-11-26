#include <iostream>
using namespace std;
 
int main(void) {
    double num1, num2;
 
    cout << "Introduza o primeiro numero: ";
    cin >> num1;
 
    cout << "Introduza o segundo numero: ";
    cin >> num2;
 
    cout << "Soma: " << num1 + num2 << endl;
    cout << "Subtração: " << num1 - num2 << endl;
    cout << "Multiplicação: " << num1 * num2 << endl;
 
    if (num2 != 0) {
        cout << "Divisao: " << num1 /num2 << endl;
    } else {
        cout << "Não é possivel dividir por zero!" << endl
    }
 
    return 0;
}

#include <iostream>
#include <string>
 
using namespace std;
 
int main(void) {
    int idade;
 
    cout << "Olá Turma!";
    cout << "Idade: " << idade;
    // Isto é um comentário.
    cin >> idade;
 
    cout << "Primeira Linha \n";
    cout << "Segunda Linha \n";
 
    cout << "Primeira linha" << endl;
    cout << "Segunda linha" << endl;
 
    // Em C:
    printf("Idade: ");
    scanf("%d", &idade);
    printf("Idade: %d\n", idade);
 
    //EM C++:
    cout << "Idade: ";
    cin >> idade;
    cout << "Idade: " << idade << endl;
 
    //Strings:
    //Em C:
    // char nome[100];
 
    //Em C++:
    string nome = "João Silva";
 
    nome.length(); // Comprimento da string
    nome.size();  // Comprimento da string
    nome.empty(); // verifica se a string está vazia
    nome.clear(); // Limpar o conteudo
    nome.find(); //Pesquisar texto
    nome.substr(); //Extrair parte do texto
    nome[0]; //Aceder ao primeiro elemento
 
    cin >> nome;  //João
    getline(cin, nome); //João Silva
 
    //ws - whitespace
 
    int idade;
    string nome;
    cout << "Idade: ";
    cin >> idade;
 
    cout << "Nome: ";
    getline(cin, nome); // termina a leitura quando muda a linha da da idade.
    getline(cin >> ws, nome);
    cin.ignore();
    getline(cin, nome);
 
    struct Produto {
        int id;
        string nome;
        float preco;
        int stock;
    };
 
    Produto monitor;
 
    monitor.id = 1;
    monitor.nome = "Monitor";
    monitor.preco = 199.99f;
    monitor.stock = 10;
 
 
    return 0;
}
 
#include <iostream>
using namespace std;
 
int main(void) {
    int idade;
    cout << "Idade: ";
    cin >> idade;
 
    cout <<"Idade: " << idade;
 
    return 0;
}
 
#include <iostream>
using namespace std;
 
int main(void) {
    double num1, num2;
 
    cout << "Introduza o primeiro numero: ";
    cin >> num1;
 
    cout << "Introduza o segundo numero: ";
    cin >> num2;
 
    cout << "Soma: " << num1 + num2 << endl;
    cout << "Subtração: " << num1 - num2 << endl;
    cout << "Multiplicação: " << num1 * num2 << endl;
 
    if (num2 != 0) {
        cout << "Divisao: " << num1 /num2 << endl;
    } else {
        cout << "Não é possivel dividir por zero!" << endl
    }
 
    return 0;
}
 