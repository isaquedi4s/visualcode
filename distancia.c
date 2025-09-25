#include <stdio.h>
int main(void) {
 double a, b, c;
 if (scanf("%lf %lf %lf", &a, &b, &c) != 3) return 0;
 double maior = a;
 if (b > maior) maior = b;
 if (c > maior) maior = c;
 printf("Maior distancia: %.2f\n", maior);
 return 0;
}