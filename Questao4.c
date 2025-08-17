#include <stdio.h>
int main() {
    float preco, desconto, preco_final;
    printf("Digite o valor do produto: ");
    scanf("%f", &preco);
    printf("Digite o valor do desconto: ");
    scanf("%f", &desconto);
    preco_final = preco - (preco * desconto / 100);
    printf("O preco final do produto eh: %.2f\n", preco_final);
    return 0;
}