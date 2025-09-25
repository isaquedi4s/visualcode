#include <stdio.h>

void inverterLinhas(int matriz[3][3]) {
    for (int i = 0; i < 3; i++) {
        int temp = matriz[i][0];
        matriz[i][0] = matriz[i][2];
        matriz[i][2] = temp;
    }
}

void imprimirMatriz(int matriz[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matriz[3][3];

    printf("Digite os elementos da matriz 3x3:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Matriz original:\n");
    imprimirMatriz(matriz);

    inverterLinhas(matriz);

    printf("Matriz com colunas invertidas:\n");
    imprimirMatriz(matriz);

    return 0;
}
