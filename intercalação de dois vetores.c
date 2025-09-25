#include <stdio.h>
int main() {
    int vetor1[5], vetor2[5], resultado[10];
    
    printf("Digite 5 números para o primeiro vetor:\n");
    for(int i = 0; i < 5; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor1[i]);
    }
    
    printf("Digite 5 números para o segundo vetor:\n");
    for(int i = 0; i < 5; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor2[i]);
    }
    
    for(int i = 0; i < 10; i++) {
        if(i % 2 == 0) resultado[i] = vetor1[i/2];
        else resultado[i] = vetor2[i/2];
    }
    
    printf("Vetor intercalado: ");
    for(int i = 0; i < 10; i++) printf("%d ", resultado[i]);
    
    return 0;
}
