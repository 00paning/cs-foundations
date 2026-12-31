#include <stdio.h>

int main(void)
{
    int a = 10;
    int b = 20;

    int *p = &a;

    printf("%d\n", *p);

    p = &b;

    printf("%d\n", *p);

    *p = 30;

    printf("%d\n", b);

    printf("%d\n", a);

    return 0;
}