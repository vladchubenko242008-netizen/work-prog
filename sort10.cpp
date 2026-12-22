
#include <stdio.h>

void sort012(int* a, int n)
{
    int low = 0, mid = 0, high = n - 1;

    while (mid <= high) {
        if (a[mid] == 0) {
            int t = a[low];
            a[low] = a[mid];
            a[mid] = t;

            low++;
            mid++;
        }
        else if (a[mid] == 1) {
            mid++;
        }
        else {
            int t = a[mid];
            a[mid] = a[high];
            a[high] = t;

            high--;
        }
    }
}

int main()
{
    int n;
    int a[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    sort012(a, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
