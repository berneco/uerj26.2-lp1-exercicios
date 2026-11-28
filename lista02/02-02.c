#include <stdio.h>

int main(void) {
    int n1, n2;
    printf("me diga um número:\n");scanf("%d",&n1);
    printf("agora outro:\n");scanf("%d",&n2);
    if (n1 > n2) {
        printf("%d é o maior número\n",n1);
    } else {
        printf("%d é o maior número\n",n2);
    }
    return 0;
}