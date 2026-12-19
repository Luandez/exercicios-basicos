#include <stdio.h>
#include <stdlib.h>

void regresso(int n)
{
    if (n <= 5)
    {
        return;
    }

    regresso(n + 1);
    printf("%d ", n);
}

int main(void)
{
    int n = 5;

    regresso(n);

    return 0;
}