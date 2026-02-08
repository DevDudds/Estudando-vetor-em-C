#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){
    srand(time(NULL));
    int n = 3;
    int m = 3;
    int n2 = 3;
    int m2 = 3;

    int matriz1[n][m];
    int matriz2[n2][m2];

    for (int l = 0; l < n; l++){
        for (int c = 0; c < m; c++){
            matriz1[l][c] = (rand() % 5);
            printf("%d ", matriz1[l][c]);
        }
        printf("\n");
    }
    printf("\n");
    for (int l = 0; l < n2; l++){
        for (int c = 0; c < m2; c++){
            matriz2[l][c] = (rand() % 5);
            printf("%d ", matriz2[l][c]);
        }
        printf("\n");
    }

    int matriz3[n][m];
        for (int l = 0; l < n; l++){
            for (int c = 0; c < m; c++){
                matriz3[l][c] = matriz1[l][c] + matriz2[l][c];
            }
        }
    for (int l = 0; l < n; l++){
        for (int c = 0; c < m; c++){
            printf("%d ", matriz3[l][c]);
        }
        printf("\n");
    }
}