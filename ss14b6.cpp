#include <stdio.h>

int timMax(int a[], int n) {
    int max = a[0];
    for(int i = 1; i < n; i++)
        if(a[i] > max)
            max = a[i];
    return max;
}

int main() {
    int arr[] = {3, 7, 2, 9, 5};
    int n = 5;
    printf("So lon nhat: %d", timMax(arr, n));
    return 0;
}
