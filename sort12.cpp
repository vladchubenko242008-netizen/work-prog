
#include <stdio.h>
#include <stdlib.h>

#define FLIP 0x80000000u

void radix_sort(unsigned* a, int n)
{
    unsigned* b = malloc((size_t)n * sizeof * b);

    if (b == NULL)
        return;

    for (int byte = 0; byte < 4; byte++)
    {
        int count[256] = { 0 };

        for (int i = 0; i < n; i++)
            count[(a[i] >> (byte * 8)) & 255]++;

        for (int i = 1; i < 256; i++)
            count[i] += count[i - 1];

        for (int i = n - 1; i >= 0; i--)
        {
            int digit = (a[i] >> (byte * 8)) & 255;
            b[--count[digit]] = a[i];
        }

        unsigned* t = a;
        a = b;
        b = t;
    }


    free(b);
}

void radix_sort_signed(int* a, int n)
{
    unsigned* u = malloc((size_t)n * sizeof * u);

    if (u == NULL)
        return;

    for (int i = 0; i < n; i++)
        u[i] = (unsigned)a[i] ^ FLIP;

    radix_sort(u, n);

    for (int i = 0; i < n; i++)
        a[i] = (int)(u[i] ^ FLIP);

    free(u);
}

int main()
{
    int n;
    int a[1000];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    radix_sort_signed(a, n);

    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
