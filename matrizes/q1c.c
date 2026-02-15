#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){

    srand(time(NULL));
    int matriz[5][5];
    printf("Matriz normal: \n");
    for (int i = 0; i < 5; i++){
        for (int j = 0; j < 5; j++){
            matriz[i][j] = (rand() % 10);
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for (int i = 5-1; i >= 0; i--){
        for (int j = 0; j < 5; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

}