#include <stdio.h>
#include <stdbool.h>

bool isPerfect(int n) {
    int sum = 0;
    for (int i = 1; i <= n / 2; i++)
        if (n % i == 0) sum += i;
    return n > 0 && sum == n;
}

int main() {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("%d %s\n", a, isPerfect(a) ? "la so hoan hao" : "khong phai");
    printf("%d %s\n", b, isPerfect(b) ? "la so hoan hao" : "khong phai");
}
