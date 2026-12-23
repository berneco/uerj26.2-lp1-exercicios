#include <stdio.h>

int tamanho (char* str){
    int count = 0;
    for (int i = 0; *(str + i) != '\0'; i++){
        count++;
    } return count;
}

void concatena (char* d, char* o1, char* o2){
    int total = tamanho(o1) + tamanho(o2);
    for (int i = 0; i < total; i++){
        if (i < tamanho(o1)) {
            d[i] = o1[i];
        } else if (i >= tamanho(o1)) {
            d[i] = o2[i-tamanho(o1)];
        } 
    } d[total] = '\0';
    printf("> ");
    for (int i = 0; i < total; i++){
        printf("%c",*(d + i));
    } printf("\n");
};

int main (void){
    char d[100], o1[100], o2[100];
    printf("insira string01: "); scanf(" %99[^\n]",o1);
    printf("\ninsira string02: "); scanf(" %99[^\n]",o2);
    concatena(d,o1,o2);
}