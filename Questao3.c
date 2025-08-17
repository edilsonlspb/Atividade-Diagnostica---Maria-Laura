#include <stdio.h>
int main() {
float raio , area, perimetro;
printf("Digite o valor do raio: ");
scanf("%f", &raio);
area = 3.14 * raio * raio;
perimetro = 2 * 3.14 * raio;
printf("A area do circulo eh: %.2f\n", area);
printf("O perimetro do circulo eh: %.2f\n", perimetro);
return 0;
}