#include <stdio.h>

int contarOcorrencias(int matriz[4][4], int numero) {
    int contador = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (matriz[i][j] == numero) {
                contador++;
            }
        }
    }
    return contador;
}

int main() {
    int matriz[4][4];
    int numero_busca;

    printf("Digite os elementos da matriz 4x4:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Digite o número a ser buscado: ");
    scanf("%d", &numero_busca);

    int ocorrencias = contarOcorrencias(matriz, numero_busca);
    printf("O número %d aparece %d vezes na matriz.\n", numero_busca, ocorrencias);

    return 0;
}
