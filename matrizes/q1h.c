#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){
    srand(time(NULL));
    int matriz[4][4];
    for (int i = 0; i < 4; i++){
        int soma = 0;
        for (int j = 0; j < 4; j++){
            matriz[i][j] = (rand() % 10);
            soma+= matriz[i][j];
        }
        printf("%d \n", soma);
    }
    printf("\n");
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}