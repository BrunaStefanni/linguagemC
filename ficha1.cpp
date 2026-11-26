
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


///

#include <iostream>
#include <iomanip>
 
using namespace std;
 
int main(void) {
 
    int opcao;
 
    do {
        cout << "\n========================================" << endl;
        cout << "       CALCULADORAS E CONVERSORES       " << endl;
        cout << "========================================" << endl;
 
        cout << "1  - Calculadora de soma" << endl;
        cout << "2  - Operacoes aritmeticas" << endl;
        cout << "3  - Calculadora de areas" << endl;
        cout << "4  - Conversor de temperaturas" << endl;
        cout << "5  - Conversor de distancias" << endl;
        cout << "6  - Calculadora de IVA" << endl;
        cout << "7  - Calculadora de medias" << endl;
        cout << "8  - Calculadora de descontos" << endl;
        cout << "9  - Consumo de combustivel" << endl;
        cout << "10 - Calculadora de salario" << endl;
        cout << "11 - Calculadora de IMC" << endl;
        cout << "0  - Sair" << endl;
 
        cout << "========================================" << endl;
        cout << "Opcao: ";
        cin >> opcao;
 
 
        if (opcao == 1) {
            int num1, num2, soma;
 
            cout << "\n---- Calculadora de soma ----" << endl;
 
            cout << "Introduza o primeiro numero: ";
            cin >> num1;
 
            cout << "Introduza o segundo numero: ";
            cin >> num2;
 
            soma = num1 + num2;
 
            cout << "Resultado da soma: " << soma << endl;
        } else if (opcao == 2) {
            int num1, num2;
            int soma, subtracao, multiplicacao;
            double divisao;
 
            cout << "\n---- Operações aritméticas ----" << endl;
 
            cout << "Primeiro numero: ";
            cin >> num1;
 
            do {
                cout << "Segundo numero (diferente de zero): ";
                cin >> num2;
            } while (num2 == 0);
 
            soma = num1 + num2;
            subtracao = num1 - num2;
            multiplicacao = num1 * num2;
 
            divisao = static_cast<double>(num1) / num2;
 
            cout << "Soma: " << soma << endl;
            cout << "Subtração: " << subtracao;
            cout << "Multiplicação: " << multiplicacao << endl;
 
            cout << fixed << setprecision(2);
            cout << "Divisão: " << divisao << endl;
        } else if (opcao == 3) {
            double comprimento, largura, area;
 
            cout << "\n---- Calculadora de areas ----" << endl;
 
            cout << "Comprimento: ";
            cin >> comprimento;
 
            cout << "Largura: ";
            cin >>  largura;
 
            area = comprimento * largura;
 
            cout << fixed << setprecision(2);
 
            cout << "Area do Retangulo: " << area << " m2" << endl;
 
        } else if (opcao == 4) {
            double celsius, fahrenheit;
 
            cout << "\n---- Conversor de temperaturas ----" << endl;
 
            cout << "Temperatura em Celsius: ";
            cin >> celsius;
 
            fahrenheit = (celsius * 9 / 5) + 32;
 
            cout << fixed << setprecision(2);
 
            cout << "Temperatura em Fahrenheit: " << fahrenheit << endl;
        } else if (opcao == 5) {
            double quilometros, metros, centimetros;
 
            cout << "\n---- Conversor de distancias ----" << endl;
 
            cout << "Distancia em quilometros: ";
            cin >> quilometros;
 
            metros = quilometros * 1000;
            centimetros = quilometros * 100000;
 
            cout << fixed << setprecision(2);
 
            cout << "Metros: " << metros << endl;
            cout << "Centimetros: " << centimetros << endl;
 
        } else if (opcao == 6) {
            double preco, valorIVA, precoFinal;
 
            const double TAXA_IVA = 0.23;
 
            cout << "\n---- Calculadora de IVA ----" << endl;
            cout << "Preço sem IVA";
            cin >> preco;
 
            valorIVA = preco * TAXA_IVA;
            precoFinal = preco + valorIVA;
 
            cout << fixed << setprecision(2);
            cout << "Preço original: " << preco << " €" << endl;
            cout << "Valor do IVA: " << valorIVA << " €" << endl;
            cout << "Preço Final: " << precoFinal << " €" << endl;
        } else if (opcao == 7) {
            double nota1, nota2, nota3, media;
 
            cout << "\n---- Calculadora de medias ----" << endl;
            cout << "Primeira Nota: " << endl;
            cin >> nota1;
            cout << "Segunda nota: " << endl;
            cin >> nota2;
            cout << "Terceira nota: " << endl;
            cin >> nota3;
 
            media = (nota1 +nota2 + nota3) / 3;
 
            cout << fixed << setprecision(2);
 
            cout << "Média final: " << media << endl;
 
        } else if (opcao == 8) {
            double precoOriginal, percentagem;
            double valorDesconto, precoFinal;
 
            cout << "\n---- Calculadora de descontos ----";
 
            cout << "Preço original: ";
            cin >> precoOriginal;
 
            cout << "Desconto (%): ";
            cin >> percentagem;
 
            valorDesconto = precoOriginal * percentagem / 100;
            precoFinal = precoOriginal - valorDesconto;
 
            cout << fixed << setprecision(2);
 
            cout << "Valor de desconto: "
                << valorDesconto << " €" << endl;
 
            cout << "Preço final: "
                << precoFinal << " €" << endl;
        } else if (opcao == 9) {
            double distancia, litros, consumoMedio;
 
            cout << "\n---- Consumo de combustivel ----" << endl;
 
            do {
                cout << "Distancia percorrida: ";
                cin >> distancia;
            } while (distancia <= 0);
 
            cout << " Combustivel consumido: ";
            cin >> litros;
 
            consumoMedio = (litros / distancia ) * 100;
 
            cout << fixed << setprecision(2);
            cout << "Consumo medio: " << consumoMedio << "L/100 km " << endl;
        } else if (opcao == 10) {
            double valorHora, horasTrabalhadas;
            double salarioBruto, descontoSS, salarioFinal;
 
            const double TAXA_SS = 0.11;
 
            cout << "\n---- Calculadora de Salario ----" << endl;
 
            cout << "Valor por hora: ";
            cin >> valorHora;
 
            cout << "Horas trabalhadas: ";
            cin >> horasTrabalhadas;
 
            salarioBruto = valorHora * horasTrabalhadas;
            descontoSS = salarioBruto * TAXA_SS;
            salarioFinal = salarioBruto - descontoSS;
 
            cout << fixed << setprecision(2);
            cout << "Salario bruto: " << " €" << endl;
            cout << "Desconto Segurança Social: " << descontoSS << " €" << endl;
            cout << "Salario apos desconto: " << salarioFinal << " €" << endl;
        } else if (opcao == 11) {
            double peso, altura, imc;
 
            cout << "\n---- Calculadora de IMC ----" << endl;
 
            cout << "Peso (kg): ";
            cin >> peso;
 
            do {
                cout << "Altura (m): ";
                cin >> altura;
 
            } while (altura <= 0);
 
            imc = peso / (altura * altura);
 
            cout << fixed << setprecision(2);
 
            cout << "O seu IMC é: " << imc << endl;
        } else if (opcao == 0) {
            cout << " A terminar o programa..."<<endl;
        } else {
            cout << "Opção inválida!";
        }
    } while (opcao != 0);
 
    return 0;
}