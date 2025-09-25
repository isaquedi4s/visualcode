#include <stdio.h>
int main() {
 double A, B, C;
 double area_quadrado, area_triangulo, area_trapezio;
 printf("Medida A: ");
 scanf("%lf", &A);

 printf("Medida B: ");
 scanf("%lf", &B);

 printf("Medida C: ");
 scanf("%lf", &C);
 area_quadrado = A * A;
 area_triangulo = (A * B) / 2.0;
 area_trapezio = ((A + B) * C) / 2.0;
 printf("\nArea do quadrado: %.4lf\n", area_quadrado);
 printf("Area do triangulo: %.4lf\n", area_triangulo);
 printf("Area do trapezio: %.4lf\n", area_trapezio);
 return 0;
}
