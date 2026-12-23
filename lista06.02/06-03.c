#include <stdio.h>

int palavras (char* str){
    int count = 0;
    int letra = 0;
    for (int i = 0; *(str+i) != '\0'; i++){
        if (*(str+i) == ' '){
            if (letra == 0){
                count++;
                letra = 1;
            }
        } else {
            letra = 0;
        }
    } return count;
}

int main (void){
    char a[100];
    printf("insira uma string: \n> ");
    scanf(" %99[^\n]",a);
    printf("a quantidade de palavras é %d\n",palavras(a)+1);
}