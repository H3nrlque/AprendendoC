#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    int num;
    printf("Digite um numero: ");
    scanf("%d", &num);
    if (num % 3 == 0 && num % 5 == 0) {
        printf("O numero digitado é multiplo de 3 e 5 ao mesmo tempo");
    }
}