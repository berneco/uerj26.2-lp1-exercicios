#include <stdio.h>

int eh_primo(int n){
    int v = 1;
    for (int i = 2; i < n; i++){
        if (n % i == 0){
            v = 0;
        }
    } 
    return v;
}

int todos_os_primos(int m){
    for (int i = 2; i < m; i++){
        if (eh_primo(i) == 1){
            printf("%d\n",i);
        }
    }
}

int main(void){
    int max;
    printf("insira inteiro maximo: ");
    scanf("%d",&max);
    todos_os_primos(max);
    return 0;
}
