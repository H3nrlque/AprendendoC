#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    int ano;
    printf("Digite um ano: ");
    scanf("%d", &ano);
    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        printf("Este e um ano bissexto");
    } else {
        printf("Este ano nao e bissexto");
    }
}