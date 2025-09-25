#include <stdio.h>
int main() {
 double raio, area;

 printf("Valor do raio do circulo: ");
 scanf("%lf", &raio);

 area = 3.14159 * raio * raio;

 printf("A area do circulo e: %.3lf\n", area);

 return 0;
}
