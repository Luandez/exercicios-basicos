//fatorial de n valor usando recursao
#include <stdio.h>

int fatorial(int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        return n * fatorial(n - 1);
    }
}

int main(void)
{
    int num;
    
    printf("Digite um valor para calcular o fatorial: ");
    fflush(stdout);
    scanf("%d", &num);

    printf("%d\n", fatorial(num));

    return 0;
}