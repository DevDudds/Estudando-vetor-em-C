#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){

    srand(time(NULL));
    int v1[4], v2[4], v3[8], aux = 0;


    for (int i = 0; i < 4; i++){
        v1[i] = (rand() % 50);
        printf("%d ", v1[i]);
    }

    printf("\n");

    for (int i = 0; i < 4; i++){
        v2[i] = (rand() % 50);
        printf("%d ", v2[i]);
    }

    printf("\n");

    for (int i = 0; i < 4; i++){
        v3[aux++] = v1[i];
        v3[aux++] = v2[i];
    }
    
    for (int i = 0; i < 8; i++){
        printf("%d ", v3[i]);
    }
}