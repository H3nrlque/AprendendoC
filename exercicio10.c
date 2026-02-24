#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

struct Pessoa {
    int idade;
    float peso;
};

int main() {
    struct Pessoa pessoa;

    printf("Digite sua idade: ");
    scanf("%d", &pessoa.idade);
    printf("Digite seu peso: ");
    scanf("%f", &pessoa.peso);

    if ((pessoa.idade >= 16 && pessoa.idade <= 69) && pessoa.peso > 50.0) {
        printf("Parabens, voce pode doar sangue");
    } else {
        printf("Infelizmente voce nao pode doar sangue");
    }
}