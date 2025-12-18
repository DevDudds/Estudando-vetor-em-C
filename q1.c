#include <stdio.h>

int main(){

    int v[8];
    int x = 0, y = 0;
    int soma = 0;

    for (int i = 0; i < 8; i++){
        printf("Dê os valores desse vetor: ");
        scanf("%d", &v[i]);
    }

    printf("Os indices comecam em 0. \n");
    printf("Digite dois indices do vetor para somar: ");
    scanf("%d", &x);
    printf("Digite dois indices do vetor para somar: ");
    scanf("%d", &y);

    soma = v[x] + v[y];

    printf("O resultado da soma entre esses indices e: %d\n", soma);

    return 0;
}