# Repositório para prática e criação de programas compilados em Linguagem C++


## Curiosidades

O arquivo de linguagem C++ pode usar as extensões .cpp ou .cc (além de outras como .cxx) para ficheiros de código-fonte.


## Diferenças entre C e C++

| Em C | Em C++ | Para que serve |
|---|---|---|
| `#include <stdio.h>` | `#include <iostream>` | Biblioteca de entrada e saída |
| `printf()` | `cout` | Mostrar informação no ecrã |
| `scanf()` | `cin` | Receber informação do utilizador |
| `\n` | `endl` ou `\n` | Mudar de linha |
| `return 0;` | `return 0;` | Terminar o programa |

### Exemplo de utilização em C++

```cpp
#include <iostream>

using namespace std;

int main() {
    int numero;

    cout << "Introduza um numero: ";
    cin >> numero;

    cout << "Numero introduzido: " << numero << endl;

    return 0;
}
```
