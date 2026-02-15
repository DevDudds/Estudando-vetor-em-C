#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){
    srand(time(NULL));

    int m1[4][4], m2 [4][4], m4[4][4];

    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            m1[i][j] = (rand() % 10);
            m2[i][j] = (rand() % 10);
        }
    }
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            printf("%d ", m1[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            printf("%d ", m2[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            if(j > i){
                m4[i][j] = m1[i][j];
            }
            if(j < i){
                m4[i][j] = m2[i][j];
            }
            if (i % 2 == 0 && j % 2 == 0){
                m4[i][i] = m1[i][i];
            } else  if (i % 2 == 1 && j % 2 == 1){
                m4[i][i] = m2[i][i];
            }
            printf("%d ", m4[i][j]);
        }
        printf("\n");
    }
}