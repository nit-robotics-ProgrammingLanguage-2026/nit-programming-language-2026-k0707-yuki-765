#include <stdio.h>

int is_prime(int x);

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 0;
    }

    if (n > 10000)
    {
        printf("NG");
        return 0;
    }

    int count = 0;
    for (int i = 2; i <= n; i++)
    {
        if (is_prime(i))
        {
            count++;
        }
    }

    printf("%d", count);
    return 0;
}

int is_prime(int x)
{
    if (x < 2)
    {
        return 0;
    }
    if (x == 2)
    {
        return 1;
    }
    if (x % 2 == 0)
    {
        return 0;
    }

    for (int d = 3; d * d <= x; d += 2)
    {
        if (x % d == 0)
        {
            return 0;
        }
    }

    return 1;
}