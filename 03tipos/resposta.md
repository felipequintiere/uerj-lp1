# 1. O que são tipos de dados?
Tipos de dados definem o conjunto de valores que uma variável pode armazenar

principais tipos de dados em C:
- int - armazena de números inteiros
- float - armazena números com casas decimais - double - como o float, porém com maior precisão
- char - armazena um único caractere
- _Bool - armazena valores lógicos, 0(falso) ou 1(verdadeiro)

O intervalo de valores que cada tipo pode armazenar depende da representação binária e da quantidade de memória alocada. Nesse sentido, por exemplo, um 'unsigned int' de 4 bytes (32 bits) pode representar valores no intervalo [0; 2^(32)-1] ao passo que um `signed int` pode representar valores no intervalo [-2^(31), 2^(31)-1].


# 2. O que você espera que aconteça ao compilar o [programa](./2.c)? Por quê?
``` c
#include <stdio.h>
void main (void) {
    printf("Soma = %d\n", 100-"10");
}
```

O programa não será compilado com sucesso. Ao tentar realizar uma operação de subtração entre um valor do tipo `int` e um `string literal` (do tipo `char *`), o gcc emitirá uma mensagem de erro em razão da incompatibilidade da operação entre esses dois tipos.

- Quais são os tipos dos operandos na operação de subtração? <br>
100 é um inteiro (int) <br>
"10" é uma string (char *) <br>


# 3. Transcreva a mensagem de erro de compilação e a explique.
```
2.c: In function ‘main’:
2.c:3:30: error: invalid operands to binary - (have ‘int’ and ‘char *’)
    3 |     printf("Soma = %d\n", 100-"10");
      |                              ^
      |                              |
      |                              char *
```
O gcc diz que os operandos utilizados na operação são inválidos. Como o primeiro é do tipo int, e o segundo é um char*, e como o C não permite a subtração entre esses dois tipos, o compilador exibe um erro de tipagem.


# 4. Qual é a diferença entre tipagem estática e dinâmica?

Em uma linguagem de tipagem estática, a verificação dos tipos ocorre em tempo de compilação, ao passo que, em uma linguagem de tipagem dinâmica, a verificação de tipos ocorre em tempo de execução.

### Dê exemplos de linguagens que usem tipagem estática e exemplos de linguagens que usem tipagem dinâmica.
tipagem estática: C, C++, Java <br>
tipagem dinâmica: Python, Lua, Ruby <br>

### Por quê uma linguagem com tipagem estática é tipicamente mais rápida do que uma com tipagem dinâmica? Justifique usando um exemplo.
Porque em uma linguagem de tipagem estática, os tipos das variáveis são declarados logo no código, dessa forma, o compilador conhece o tipo exato de cada variável e pode gerar código de máquina mais otimizado, sem precisar fazer verificações de tipo em tempo de execução. Por outro lado, as linguagens dinâmicas precisam verificar os tipos durante a execução, o que adiciona uma sobrecarga de desempenho.

### exemplo comparativo:
``` c
// em C, o código é compilado com instruções 
// específicas para inteiros

int a = 5;
int b = 10;
int c = a + b;
```

``` python
# em Python, o interpretador CPython precisa, 
# em tempo de execução, checar dinamicamente 
# se a e b são compatíveis com a operação exigida

a = 5
b = 10
c = a + b
```
