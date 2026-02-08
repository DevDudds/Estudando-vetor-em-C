#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){
    srand(time(NULL));
    int v1[100];
    int maior;
    for (int i = 0; i < 100; i ++){
        v1[i] = (rand() % 100);
    }

    int i = 0;

    for (int j = 0; j < 100; j++){
        maior = v1[j];
        if (v1[i] < maior){
            printf("%d ", v1[i]);
            i++;
        }
    }

}