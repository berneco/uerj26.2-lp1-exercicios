// 2.1 | é esperado que haja falha ao compilar, dado que não é possível executar operações matemáticas 
// entre um dado int e uma string.
// _____________________________________

#include <stdio.h>

void main (void) {
    printf("Soma = %d\n", 100-"10");
}

// _____________________________________
//
// 2.2 | os operandos são o 100, um int, e o "10", uma string.

// 2.3 |
// 
// 03-02.c: In function ‘main’:
// 03-02.c:5:30: error: invalid operands to binary - (have ‘int’ and ‘char *’)
//     5 |     printf("Soma = %d\n", 100-"10");
//       |                              ^
//       |                              |
//       |                              char *
//
// explicação: a mensagem de erro indica que os tipos que foram recebidos nao podem ser operados juntos.