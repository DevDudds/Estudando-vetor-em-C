#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){
    int matriz[10][10];
    int par = 0, impar = 0, aux = 0, aux2 = 0;
    int vetorP[10*10];
    int vetorI[10*10];

    srand(time(NULL));
    for (int l = 0; l < 100; l++){
        for (int c = 0; c < 100; c++){
            matriz[l][c] = (rand() % 100);
            printf("%d ", matriz[l][c]);
        }
        printf("\n");
    }
    printf("\n");

    for (int l = 0; l < 100; l++){
        for (int c = 0; c < 100; c++){
            if (matriz[l][c] % 2 == 0){
                vetorP[aux] = matriz[l][c];
                par++;
                aux++;
            } else {
                vetorI[aux2] = matriz[l][c];
                impar++;
                aux2++;
            }
        }
    }
    printf("%d pares \n%d impares", par, impar);
    printf("\n");

    for (int i = 0; i < aux; i++){
        printf("%d ", vetorP[i]);
    }
    printf("\n");
    for (int i = 0; i < aux2; i++){
        printf("%d ", vetorI[i]);
    }
    printf("\n");
}