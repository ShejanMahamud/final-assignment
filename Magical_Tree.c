#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    int star = 1;
    int height = ((N - 1) / 2) + 6;
    int space = height - 1;

    for (int i = 0; i < ((N - 1) / 2) + 6; i++)
    {
        for (int s = 0; s < space; s++)
        {
            printf(" ");
        }

        for (int j = 1; j <= star; j++)
        {
            printf("*");
        }

        printf("\n");
        star += 2;
        space--;
    }
    space = height - (N / 2) - 2;
    for (int i = 0; i < 5; i++)
    {
        for (int s = 0; s < space + 1; s++)
            printf(" ");

        for (int j = 0; j < N; j++)
            printf("*");

        printf("\n");
    }
    return 0;
}