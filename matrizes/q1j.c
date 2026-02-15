#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){

    srand(time(NULL));
    float m[61][5];
    float media = 0;
    for (int i = 0; i < 61; i++){
        int j = 0;
        m[i][j] = i;
    }
    for (int j = 0; j < 5; j++){
        int i = 0;
        m[i][j] = j;
    }
    for (int i = 1; i < 61; i++){
        for (int j = 1; j < 5; j++){
            m[i][j] = (rand() % 10);
        }
    }
    for (int i = 0; i < 61; i++){
        for (int j = 0; j < 5; j++){
            if (i == 0 && j == 0){
                printf("---");
            } else if (j == 4 && i == 0){
                printf("Media");
            } else if(i > 0 && j == 4){
                media = ;
            }
        }
        printf("\n");
    }
    printf("\n");

}