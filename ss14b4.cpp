#include <stdio.h>

void inMang(int a[], int n) {
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    inMang(arr, n);
    return 0;
}
