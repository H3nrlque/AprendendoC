#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    int temp;
    
    printf("Digite a temperatura: ");
    scanf("%d", &temp);

    if (temp <= 0 || temp >= 40) {
       printf("A temperatura esta extrema"); 
    } else if (temp >= 10 && temp <= 30) {
       printf("A temperatura esta Agradavel"); 
    } else {
       printf("A temperatura esta normal");
    }

}