#include <stdio.h>
int main() {
    int n, fat = 1;
    
    printf("Digite um número inteiro: ");
    scanf("%d", &n);
    
    for(int i = 1; i <= n; i++) fat *= i;
    
    printf("O fatorial de %d é: %d", n, fat);
    return 0;
}
