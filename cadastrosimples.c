#include <stdio.h>

int main(void){


    int idade;
    float altura;
    printf("Idade: ");
    scanf(" %d", &idade);

    printf("\nAltura: ");
    scanf(" %f", &altura);

    printf("Voce tem %d anos e mede %.2f metros de altura\n", idade, altura);
    



    return 0;
}