#include <stdio.h>

int main(){

    int n = 0;

    while (1){
        printf("Digite o valor de N: \n");
        scanf("%d", &n);
        if (n <= 0 || n > 50){
            printf("Valor inválido, digite outro: \n");
        } else {
            break;
        }
    }
    
    char nomes[n][50];

    for (int l = 0; l < n; l++){
        printf("Digite o nome do aluno %d: \n", 1+l);
        scanf(" %49s", nomes[l]);
        
    }
    printf("\n");
    printf("Lista de alunos: \n");

    for (int i = 0; i < n; i++){
        printf("%s \n", nomes[i]);
    }

    return 0;
}