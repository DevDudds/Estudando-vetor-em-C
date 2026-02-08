#include <stdio.h>
#include <stdlib.h>

int mediaA(char opcao, float n1, float n2, float n3)
{
    float media;
    if (opcao == 'A')
    {
        printf("Calculando a média aritmética de: %f, %f e %f: ", n1, n2, n3);
        media = (n1 + n2 + n3) / 3;
        printf("\n");
        printf("A média aritmética é: %f", media);
    }
    else if (opcao == 'P')
    {
        printf("Calculando a média ponderada de: %f, %f e %f: ", n1, n2, n3);
        media = ((n1 * 5) + (n2 * 3) + (n3 * 2)) / 10;
        printf("\n");
        printf("A média ponderada é: %f", media);
    }
    else
    {
        printf("Valor digitado é inválido.");
    }
}

void main()
{
    char opcao;
    float media, n1, n2, n3;

    printf("Digite a opção P para média ponderada e A para aritmética: ");
    scanf("%c", &opcao);
    printf("Digite suas 3 médias: ");
    scanf("%f", &n1);
    printf("Digite suas 3 médias: ");
    scanf("%f", &n2);
    printf("Digite suas 3 médias: ");
    scanf("%f", &n3);
    mediaA(opcao, n1, n2, n3);
}