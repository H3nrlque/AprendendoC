    #include<stdio.h> // entrada e saida de dados
    #include<stdlib.h> // operacoes
    #include<locale.h> // idioma
    int main() {
           setlocale(LC_ALL, "");
           int idade;
           printf("Digite sua idade: ");
           scanf("%d", &idade);
           
           if (idade >= 18) {
                printf("Você pode tirar a carteira de motorista\n");
           }
           else {
                printf("Você é menor de idade, logo não pode tirar a CNH\n");
           }        
           return 0;
    }
