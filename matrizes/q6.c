#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void main(){
    srand(time(NULL));
    int n = 0;
    printf("Digite a ordem da matriz: ");
    scanf("%d", &n);
    int m1[n][n];
    int m2[n][n];   
    int m3[n][n];

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            m1[i][j] = (rand() % 5);
            printf("%d ", m1[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            m2[i][j] = (rand() % 5);
            printf("%d ", m2[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for (int j = 0; j < n; j++){
        for (int i = 0; i < n; i++){
            m3[i][j] = (m1[i][j] * m2[i][j]) + (m1[i][j+1] * m2[i+1][j]);
            printf("%d ", m3[i][j]);
            m3[i][j] = 0;
        }
        printf("\n");
    }
}