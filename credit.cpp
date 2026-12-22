#include <stdio.h>

static void sift_down(int* a, int n, int i)
{
    for (;;) {
        int largest = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;

        if (l < n && a[l] > a[largest])
            largest = l;
        if (r < n && a[r] > a[largest])
            largest = r;
        if (largest == i)
            break;                       

        int t = a[i];
        a[i] = a[largest];
        a[largest] = t;
        i = largest;
    }
}

void top_k_desc(int *a, int n, int k)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        sift_down(a, n, i);              

    for (int end = n - 1; end >= 0 && k > 0; end--, k--) {
        printf("%d\n", a[0]);          
        int t = a[0];
        a[0] = a[end];
        a[end] = t;
        sift_down(a, end, 0);        
    }
}

int main(void) {
    int a[] = { 2, 5, 8, 4, 7, 3 };
    top_k_desc(a, 6, 5);  
    return 0;
}