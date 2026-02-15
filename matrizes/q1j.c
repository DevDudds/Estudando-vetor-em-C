#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){

    srand(time(NULL));
    float m[61][5];
    float somaG = 0, somaP = 0;
    float media = 0, mediaG = 0, mediaP = 0;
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
            m[i][j] = (rand() % 11);
        }
    }
    int soma = 0;
    for (int i = 0; i < 61; i++){
        soma = 0;
        for (int j = 0; j < 5; j++){
            if (i > 0 && j > 0 && j < 4){
                soma = soma + m[i][j];
            }
            if (i == 0 && j == 0){
                printf("---");
            } else if (j == 4 && i == 0){
                printf("Media");
            } else {
                if (j == 4){
                    media = soma / 3;
                    printf("%2.f ", media);
                } else {
                    printf("%2.f ", m[i][j]);
                }
            }
        }
        printf("\n");
    }
    for (int j = 1; j < 4; j++){
        mediaP = 0;
        somaP = 0;
        for (int i = 1; i < 61; i++){
            somaG += m[i][j];
            somaP += m[i][j];
        }
        mediaP = somaP / 60;
        printf("\nMedia P%d: %.2f", j, mediaP);
    }
    printf("\n");
    mediaG = somaG / 180;
    printf("A media geral é: %.2f\n", mediaG);

}