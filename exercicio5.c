#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    int l1, l2, l3;

    printf("Insira um numero: ");
    scanf("%d", &l1);
    printf("Insira um numero: ");
    scanf("%d", &l2);
    printf("Insira um numero: ");
    scanf("%d", &l3);

    if (l1 == l2 && l1 == l3) {
        printf("Triangulo Equilatero");
    } else if (l1 == l2 || l1 == l3 || l2 == l3 ) {
    printf("Triangulo Isosceles");
    } else {
        printf("Triangulo Escaleno");
    }
}