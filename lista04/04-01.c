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

int main(void){
    int max;
    printf("insert max integer: ");
    scanf("%d",&max);
    printf("%d\n",eh_primo(max));
    return 0;
}