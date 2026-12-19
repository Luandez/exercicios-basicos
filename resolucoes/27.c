//Faça um programa que lê dois números inteiros a e b, sendo a > 0 e b >= 0, e calcula a potência a sobre b
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int a, b, potencia;
    
    printf("Digite o valor de a: ");
    fflush(stdout);
    scanf("%d", &a);
    
    printf("Digite o valor de b: ");
    fflush(stdout);
    scanf("%d", &b);

    potencia = a;
    for (int i = 1; i < b; i++)
    {
        potencia *= potencia;
    }

    printf("Valor da potencia de %d elevado a %d = %d.\n", a, b, potencia);
    system("pause");
    return 0;
}