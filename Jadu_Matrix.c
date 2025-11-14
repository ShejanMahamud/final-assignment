#include <stdio.h>

int main()
{
    int N, M;
    scanf("%d %d", &N, &M);

    int jadu = 1;
    int matrix[100][100];
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    if (N != M)
    {
        printf("%s", "NO");
        return 0;
    }
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            if ((i == j) || (j == N - 1 - i))
            {
                if (matrix[i][j] != 1)
                {
                    jadu = 0;
                    break;
                }
            }
            else
            {
                if (matrix[i][j] != 0)
                {
                    jadu = 0;
                    break;
                }
            }
        }
    }
    if (jadu)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }

    return 0;
}