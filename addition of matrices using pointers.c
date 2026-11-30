#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], sum[10][10];
    int r, c, i, j;
    int *p1, *p2, *p3;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter elements of Matrix A:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of Matrix B:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    p1 = &a[0][0];
    p2 = &b[0][0];
    p3 = &sum[0][0];

    for(i = 0; i < r * c; i++)
        *(p3 + i) = *(p1 + i) + *(p2 + i);

    printf("Sum Matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }

    return 0;
}
