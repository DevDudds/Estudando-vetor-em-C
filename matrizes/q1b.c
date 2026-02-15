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
    printf("A matriz é: \n");
    for (int l = 0; l < n; l++){
        for (int c = 0; c < m; c++){
            matriz[l][c] = (rand() % 10);
            printf("%d ", matriz[l][c]);
        }
        printf("\n");
    }
    while (m != n){
        if (m == n){
            printf("A matriz é quadrada: \nA diagonal principal é: ");
            for (int i = 0; i < n; i++){
                printf("%d ", matriz[i][i]);
            }
        } else {
            printf("A matriz é irregular.");
        }
    }   
}