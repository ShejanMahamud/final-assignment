#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    while (T--)
    {
        long long M, A, B, C;
        scanf("%lld %lld %lld %lld", &M, &A, &B, &C);

        if (M == 0)
        {
            printf("0\n");
        }

        else if (M % (A * B * C) == 0)
        {
            printf("%lld\n", M / (A * B * C));
        }
        else
        {
            printf("%d\n", -1);
        }
    }

    return 0;
}