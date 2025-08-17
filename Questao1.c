#include <stdio.h>
int main() {
int cel;
float fah;
printf("Digite a temperatura em Celsius: ");
scanf("%d", &cel);
fah = (cel * 9.0 / 5.0) + 32.0;
printf("A temperatura em Fahrenheit eh: %.2f\n", fah);
return 0;
}