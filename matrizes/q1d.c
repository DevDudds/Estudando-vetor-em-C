#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void main(){

    srand(time(NULL));
    int m = 0, n = 0;

    printf("Digite o valor de N: \n");
    scanf("%d", &n);
    printf("Digite o valor de M: \n");
    scanf("%d", &m);

    int matriz[m][n];
    int m1 = 0, n1 = 0;

    printf("Digite o valor de N2: \n");
    scanf("%d", &n1);
    printf("Digite o valor de M2: \n");
    scanf("%d", &m1);

    int matriz2[m1][n1];

    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            matriz[i][j] = (rand() % 10);
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
        printf("\n");
    for (int i = 0; i < m1; i++){
        for (int j = 0; j < n1; j++){
            matriz2[i][j] = (rand() % 10);
            printf("%d ", matriz2[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    if (m1 == m && n1 == n){
        int matriz3[m][n];
        for (int i = 0; i < m; i++){
            for (int j = 0; j < n; j++){
                matriz3[i][j] = matriz[i][j] + matriz2[i][j];
                printf("%d ", matriz3[i][j]);
            }
            printf("\n");
        }
    }

}