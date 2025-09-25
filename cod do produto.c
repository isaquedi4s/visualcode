#include <stdio.h>
int main(void) {
 int codigo, qtd;
 double preco;
 printf("=== Lanchonete ===\n");
 printf("Cardapio:\n");
 printf("1 - Cachorro Quente (R$ 5.00)\n");
 printf("2 - X-Salada (R$ 3.50)\n");
 printf("3 - X-Bacon (R$ 4.80)\n");
 printf("4 - Torrada simples (R$ 8.90)\n");
 printf("5 - Refrigerante (R$ 7.32)\n\n");
 printf("Codigo do produto: ");
 scanf("%d", &codigo);
 printf("Quantidade: ");
 scanf("%d", &qtd);
 switch (codigo) {
 case 1: preco = 5.00; break;
 case 2: preco = 3.50; break;
 case 3: preco = 4.80; break;
 case 4: preco = 8.90; break;
 case 5: preco = 7.32; break;
 default:
 printf("Codigo invalido!\n");
 return 0;
 }
 printf("\nPreco unitario: R$ %.2f\n", preco);
 printf("Quantidade: %d\n", qtd);
 printf("Total a pagar: R$ %.2f\n", preco * qtd);
 return 0;
}