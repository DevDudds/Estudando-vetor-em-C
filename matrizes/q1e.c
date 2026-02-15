#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void main(){
    srand(time(NULL));
    int matriz[3][3];
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            matriz[i][j] = (rand() % 10);
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    int divisao = 0;

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            divisao = matriz[i][j] / matriz[i][i];
            printf("%d ", divisao);
        }
        printf("\n");
    }
}