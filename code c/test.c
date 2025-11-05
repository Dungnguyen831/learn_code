#include <stdio.h>

// Hàm tính giai thừa
long long factorial(int n) {
    long long fact = 1;
    for(int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

// Hàm tính tổ hợp chập k của n
long long combination(int n, int k) {
    long long comb = factorial(n) / (factorial(k) * factorial(n - k));
    return comb;
}

int main() {
    int n, k;
    printf("Nhập n: ");
    scanf("%d", &n);
    printf("Nhập k: ");
    scanf("%d", &k);

    printf("Giai thừa của %d là: %lld\n", k, factorial(k));
    printf("Tổ hợp chập %d của %d là: %lld\n", k, n, combination(n, k));

    return 0;
}