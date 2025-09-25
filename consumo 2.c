#include <stdio.h>
int main() {
 float distancia, combustivel, consumo;

 printf("Distância percorrida (km): ");
 scanf("%f", &distancia);

 printf("Combustível gasto em litros: ");
 scanf("%f", &combustivel);

 consumo = distancia / combustivel;

 printf("Consumo médio = %.3f km/l\n", consumo);

 return 0;
}
