#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){
    srand(time(NULL));

    int matriz[5][5];

    for (int l = 0; l < 5; l++){
        for (int c = 0; c < 5; c++){
            matriz[l][c] = (rand() % 10);
            printf("%d ", matriz[l][c]);
        }
        printf("\n");
    }

    printf("\n");

    for (int l = 0; l < 5; l++){
        printf("%d ", matriz[l][l]);
    }

    int c = 4;

    printf("\n");

    for (int l = 0; l < 5; l++){
        printf("%d ", matriz[l][c]);
        c--;
    }
}