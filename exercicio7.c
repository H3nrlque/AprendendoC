#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    float valorTotal, valorFinal;
    printf("Digite o valor da compra: R$");
    scanf("%f", &valorTotal);
    if (valorTotal > 1000 && valorTotal < 2000) {
        valorFinal =  valorTotal - (valorTotal * 0.05);
    } else if (valorTotal >= 2000) {
        valorFinal =  valorTotal - (valorTotal * 0.1);
    }
    printf("Valor a ser pago: R$%.2f ", valorFinal);
}
