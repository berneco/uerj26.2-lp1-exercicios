#include <stdio.h>

int tamanho (char* str){
    int count = 0;
    for (int i = 0; *(str + i) != '\0'; i++){
        count++;
    } return count;
}

int main (void){
    char a[100];
    printf("insira uma string: \n> ");
    scanf(" %99[^\n]",a);
    printf("o tamanho dessa string é %d\n",tamanho(a));
}