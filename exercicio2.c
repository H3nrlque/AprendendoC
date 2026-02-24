#include<stdio.h>
#include <locale.h>
#include<stdlib.h>

int main () {
    setlocale(LC_ALL, "Portuguese");
    int num;
    printf("Digite um número: ");
    scanf("%d", &num);
    
    if (num >= 10 && num <= 50) {
        printf("O número digitado está dentro do intervalo de 10 a 50");
    } else {
        printf("O número digitado não está dentro do intervalo de 10 a 50");
    }

}