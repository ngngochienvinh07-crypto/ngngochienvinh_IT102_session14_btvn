#include <stdio.h>

int giaiThua(int n) {
    int gt = 1;
    for(int i = 1; i <= n; i++)
        gt *= i;
    return gt;
}

int main() {
    int n = 5;
    printf("%d! = %d", n, giaiThua(n));
    return 0;
}
