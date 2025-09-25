#include <stdio.h>
int main() {
    int vetor[10], soma = 0;
    
    printf("Digite 10 números inteiros:\n");
    for(int i = 0; i < 10; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor[i]);
        soma += vetor[i];
    }
    printf("A soma dos números é: %d", soma);
    return 0;
}
