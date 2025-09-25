#include <stdio.h>
int main(void) {
 char tipo;
 double temp, convertido;
 printf("=== Conversor de Temperatura ===\n");
 printf("Escolha a escala de entrada:\n");
 printf("Digite 'C' para Celsius ou 'F' para Fahrenheit: ");
 scanf(" %c", &tipo);
 printf("Digite a temperatura: ");
 scanf("%lf", &temp);
 if (tipo == 'F' || tipo == 'f') {
 convertido = 5.0 * (temp - 32.0) / 9.0;
 printf("\nTemperatura em Celsius: %.2f °C\n", convertido);
 } else if (tipo == 'C' || tipo == 'c') {
 convertido = (9.0 * temp) / 5.0 + 32.0;
 printf("\nTemperatura em Fahrenheit: %.2f °F\n", convertido);
 } else {
 printf("\nEscala invalida. Use apenas 'C' ou 'F'.\n");
 }
 return 0;
}
