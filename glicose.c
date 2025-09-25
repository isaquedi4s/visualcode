#include <stdio.h>
int main(void) {
 double glicose;
 if (scanf("%lf", &glicose) != 1) return 0;
 if (glicose <= 100.0) {
 printf("Classificacao: Normal\n");
 } else if (glicose <= 140.0) {
 printf("Classificacao: Elevado\n");
 } else {
 printf("Classificacao: Diabetes\n");
 }
 return 0;
}
