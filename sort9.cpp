#include <string.h>

#define OFFSET 100
#define RANGE  201

void counting_sort_signed(int* a, int n)
{
    int cnt[RANGE] = { 0 };

    for (int i = 0; i < n; i++)
        cnt[a[i] + OFFSET]++;             

    int p = 0;
    for (int v = 0; v < RANGE; v++)
        while (cnt[v]-- > 0)
            a[p++] = v - OFFSET;        
}
int main()
{
    int n;
    int a[1000];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    counting_sort_signed(a, n);

    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}