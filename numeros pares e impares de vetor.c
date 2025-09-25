#include <stdio.h>
int main() {
    int vetor[20], pares = 0, impares = 0;
    
    printf("Digite 20 números inteiros:\n");
    for(int i = 0; i < 20; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor[i]);
        if(vetor[i] % 2 == 0) pares++;
        else impares++;
    }
    printf("Quantidade de pares: %d\nQuantidade de ímpares: %d", pares, impares);
    return 0;
}
