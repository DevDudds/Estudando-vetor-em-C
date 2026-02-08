#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(){
    srand(time(NULL));
    int vetor[20];
    int pontaA = 0;
    int pontaB = 19;
    int S = 0;

    for (int i = 0; i < 20; i++){
        vetor[i] = (rand() % 20);
    }

    for (int i = 0; i < 10; i++){
        S += (vetor[pontaA] - vetor[pontaB]) * (vetor[pontaA] - vetor[pontaB]);
        pontaA++;
        pontaB--;
    }

    printf("Esse é o valor de S: %d", S);
}