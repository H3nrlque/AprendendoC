#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

struct Aluno {
    char nome[25];
    float nota1, nota2, media;
    int faltas;
};

int main() {
    struct Aluno aluno1;
    
    printf("Digite o nome do aluno: ");
    scanf("%s", aluno1.nome);
    printf("Digite a nota 1: ");
    scanf("%f", &aluno1.nota1);
    printf("Digite a nota 2: ");
    scanf("%f", &aluno1.nota2);
    printf("Digite o numero de faltas: ");
    scanf("%d", &aluno1.faltas);
    aluno1.media = (aluno1.nota1 + aluno1.nota2) / 2;
    if (aluno1.media >= 7 && aluno1.faltas < 15 ) {
        printf("Parabens %s, voce foi aprovado", aluno1.nome);
    } else {
        printf("Desculpe %s, voce foi reprovado", aluno1.nome);
    }
}