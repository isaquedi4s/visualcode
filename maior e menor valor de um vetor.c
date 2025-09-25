#include <stdio.h>
int main() {
    int vetor[15], maior, menor;
    
    printf("Digite 15 números inteiros:\n");
    for(int i = 0; i < 15; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &vetor[i]);
        if(i == 0) maior = menor = vetor[i];
        if(vetor[i] > maior) maior = vetor[i];
        if(vetor[i] < menor) menor = vetor[i];
    }
    printf("Maior valor: %d\nMenor valor: %d", maior, menor);
    return 0;
}
