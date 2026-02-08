#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){

    srand(time(NULL));

    int vetor[100];
    int soma = 0; 
    float media;

    for (int i = 0; i < 100; i++){
        vetor[i] = (rand() % 100);
        soma += vetor[i];
    }
    media = soma / 100;

    printf("\n A média é: %.1f \n", media);

    for (int i = 0; i < 100; i++){
        if (vetor[i] > media){
            printf("%d ", vetor[i]);
        }
    }

    

}