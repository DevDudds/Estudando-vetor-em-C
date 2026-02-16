#include <stdio.h>
#include <stdlib.h>

int main(){

    char jv[3][3] = {
        '-', '-', '-',
        '-', '-', '-',
        '-', '-', '-',
    };

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            printf("%c ", jv[i][j]);
        }
        printf("\n");
    }
    char p1[10], p2[10];
    int x = 0, y = 0;
    
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            if ((i + j) % 2 == 0){
                while (1){
                    printf("Vez do jogador 1: Digite a cordenada X e Y: ");
                    scanf("%d %d", &x, &y);
                    if (jv[x][y] == '-'){
                        jv[x][y] = 'O';
                        for (int m = 0; m < 3; m++){
                            for (int n = 0; n < 3; n++){
                                if (jv[m][m] == 'O' && jv[m+1][m+1] == 'O' && jv[m+2][m+2] == 'O'){
                                    printf("\nO jogador 1 venceu!\n");
                                    for (int l = 0; l < 3; l++){
                                        for (int c = 0; c < 3; c++){
                                            printf("%c ", jv[l][c]);
                                        }
                                        printf("\n");
                                    }
                                    return 0;
                                }else if (jv[m][n] == 'O' && jv[m+1][n] == 'O' && jv[m+2][n] == 'O'){
                                    printf("\nO jogador 1 venceu!\n");
                                    for (int l = 0; l < 3; l++){
                                        for (int c = 0; c < 3; c++){
                                            printf("%c ", jv[l][c]);
                                        }
                                        printf("\n");
                                    }
                                    return 0;
                                } else if (jv[m][n] == 'O' && jv[m][n+1] == 'O' && jv[m][n+2] == 'O'){
                                    printf("\nO jogador 1 venceu!\n");
                                    for (int l = 0; l < 3; l++){
                                        for (int c = 0; c < 3; c++){
                                            printf("%c ", jv[l][c]);
                                        }
                                        printf("\n");
                                    }
                                    return 0;
                                } else if (jv[m][n+2] == 'O' && jv[m+1][n+1] == 'O' && jv[m+2][n] == 'O'){
                                    printf("\nO jogador 1 venceu!\n");
                                    for (int l = 0; l < 3; l++){
                                        for (int c = 0; c < 3; c++){
                                            printf("%c ", jv[l][c]);
                                        }
                                        printf("\n");
                                    }
                                    return 0;
                                }
                            }
                        }
                        break;
                    } else {
                        printf("A coordenada digitada já está ocupada. ");
                    }
                }
                for (int l = 0; l < 3; l++){
                    for (int c = 0; c < 3; c++){
                        printf("%c ", jv[l][c]);
                    }
                    printf("\n");
                }
            } else {
                while (1){
                    printf("Vez do jogador 2: Digite a cordenada X e Y: ");
                    scanf("%d %d", &x, &y);
                    if (jv[x][y] == '-'){
                        jv[x][y] = 'X';
                        for (int m = 0; m < 3; m++){
                            for (int n = 0; n < 3; n++){
                                if (jv[m][m] == 'X' && jv[m+1][m+1] == 'X' && jv[m+2][m+2] == 'X'){
                                    printf("\nO jogador 2 venceu!\n");
                                    for (int l = 0; l < 3; l++){
                                        for (int c = 0; c < 3; c++){
                                            printf("%c ", jv[l][c]);
                                        }
                                        printf("\n");
                                    }
                                    return 0;
                                } else if (jv[m][n] == 'X' && jv[m+1][n] == 'X' && jv[m+2][n] == 'X'){
                                    printf("\nO jogador 2 venceu!\n");
                                    for (int l = 0; l < 3; l++){
                                        for (int c = 0; c < 3; c++){
                                            printf("%c ", jv[l][c]);
                                        }
                                        printf("\n");
                                    }
                                    return 0;
                                } else if (jv[m][n] == 'X' && jv[m][n+1] == 'X' && jv[m][n+2] == 'X'){
                                    printf("\nO jogador 2 venceu!\n");
                                    for (int l = 0; l < 3; l++){
                                        for (int c = 0; c < 3; c++){
                                            printf("%c ", jv[l][c]);
                                        }
                                        printf("\n");
                                    }
                                    return 0;
                                } else if (jv[m][n+2] == 'X' && jv[m+1][n+1] == 'X' && jv[m+2][n] == 'X'){
                                    printf("\nO jogador 2 venceu!\n");
                                    for (int l = 0; l < 3; l++){
                                        for (int c = 0; c < 3; c++){
                                            printf("%c ", jv[l][c]);
                                        }
                                        printf("\n");
                                    }
                                    return 0;
                                }
                            }
                        }
                        break;
                    } else {
                        printf("A coordenada digitada já está ocupada. ");
                    }
                }
                for (int l = 0; l < 3; l++){
                    for (int c = 0; c < 3; c++){
                        printf("%c ", jv[l][c]);
                    }
                    printf("\n");
                }
            }
        }
    }

    return 0;
}