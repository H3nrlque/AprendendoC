#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

struct Login {
        char nome[30];
        char senha[10];
    };

int main() {
    struct Login usuario1;

    printf("Insira o nome de usuario: ");
    scanf("%s", usuario1.nome);
    printf("Insira a senha: ");
    scanf("%s", usuario1.senha);

    if (strcmp(usuario1.nome, "admin") == 0 && strcmp(usuario1.senha, "1234") == 0) {
        printf("Acesso Permitido");
    } else {
        printf("Acesso Negado");
    }
}


/*
int main() {
char nome[30];
char senha[10];

printf("Insira o nome de usuário: ");
scanf("%s", &nome);
printf(Insira a senha: );
scanf("%s", &senha);

if (strcmp(usuario1.nome, "admin") == 0 && strcmp(usuario1.senha, "1234") == 0) {
        printf("Acesso Permitido");
    } else {
        printf("Acesso Negado");
    }
}
*/
