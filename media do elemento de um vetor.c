#include <stdio.h>
int main() {
    float vetor[8], media = 0;
    
    printf("Digite 8 números reais:\n");
    for(int i = 0; i < 8; i++) {
        printf("Número %d: ", i + 1);
        scanf("%f", &vetor[i]);
        media += vetor[i];
    }
    printf("A média dos números é: %.2f", media/8);
    return 0;
}
