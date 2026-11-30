#include <stdio.h>

int main()
{
    int n, i;
    long long fact = 1;
    int *p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p = &n;

    for(i = 1; i <= *p; i++)
        fact *= i;

    printf("Factorial = %lld", fact);

    return 0;
}
