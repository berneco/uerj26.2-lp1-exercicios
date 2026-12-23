#include <stdio.h>

int tamanho(char* str) {
    int count = 0;
    for (int i = 0; *(str + i) != '\0'; i++) {
        count++;
    }
    return count;
}

int substring(char* s1, char* s2) {
    int tam1 = tamanho(s1), tam2 = tamanho(s2), igual = 0;
    for (int i = 0; i <= tam1 - tam2; i++) {
        igual = 1;
        for (int j = 0; j < tam2; j++) {
            if (*(s1 + i + j) != *(s2 + j)) {
                igual = 0;
                break;
            }
        }
        if (igual == 1) {
            break;
        }
    }
    if (igual == 1) {
        printf("uma é substring da outra\n");
    } else {
        printf("não é substring\n");
    }
    return 0;
}

int main(void) {
    char s1[100], s2[100];
    printf("insira uma string: \n> ");
    scanf(" %99[^\n]", s1);
    printf("insira outra: \n> ");
    scanf(" %99[^\n]", s2);
    if (tamanho(s1) >= tamanho(s2)) {
        substring(s1, s2);
    } else {
        substring(s2, s1);
    }
    return 0;
}