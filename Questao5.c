#include <stdio.h>

int main() {
    int maquinas_iniciais = 8;
    int pecas = 120;
    int horas = 5;
    int maquinas_novas = 10;
    float taxa, resultado;
    int maquina_horas_iniciais = maquinas_iniciais * horas;
    taxa = (float) pecas / maquina_horas_iniciais;  
    int maquina_horas_novas = maquinas_novas * horas;
    resultado = maquina_horas_novas * taxa;
    printf("As %d maquinas produzem %.0f pecas em %d horas.\n", maquinas_novas, resultado, horas);
    return 0;
}
