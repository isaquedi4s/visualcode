#include <stdio.h>
int main() {
 char nome[50];
 float valor_hora, pagamento;
 int horas_trabalhadas;

 printf("Nome do funcionário: ");
 scanf(" %[^\n]", nome);

 printf("Valor por hora: ");
 scanf("%f", &valor_hora);

 printf("Quantidade de horas trabalhadas: ");
 scanf("%d", &horas_trabalhadas);

 pagamento = valor_hora * horas_trabalhadas;

 printf("O pagamento para %s deve ser %.2f\n", nome, pagamento);
 return 0;
}