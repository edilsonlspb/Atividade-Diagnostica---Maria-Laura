#include <stdio.h>
int main(){  
    float sal;
    printf("Digite o valor do salario: ");
    scanf("%f", &sal);
   float hora_extra = 35.00;
    printf("O valor da hora extra é:  %f\n", hora_extra);
 int horas_trabalhadas; 
    printf("Digite o numero de horas trabalhadas: ");
   scanf ( "%d", &horas_trabalhadas);
float resultado = sal + hora_extra * horas_trabalhadas;
    printf("O salario total eh: %.2f\n", resultado);
 return 0;
}

