#include <stdio.h>

void medias (int vs[]){
    int cnt = 0;
    for (int i = 0; i<12; i++){
        int bimestre = (vs[i]+vs[i+1])/2;
        vs[cnt] = bimestre;
        i = i + 1;
        cnt = cnt + 1;
    } 
}

int main (void){
    int vs[] = {70,40,50,70,80,30,60,60,90,50,70,60};
    medias(vs);
    for (int i = 0; i<6; i++){
        printf("%d ",vs[i]);
    }
    return 0;
}