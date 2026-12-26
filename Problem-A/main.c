#include <stdio.h>
int main(void) {
    int z;
    scanf("%d", &z);

    while (z--) {
        int n;
        scanf("%d", &n);
        if (n == 2 || n == 3) {
            printf("%d is prime\n", n);
            continue;
        }
        if (n % 2 == 0 || n % 3 == 0) {
            printf("%d is composite\n", n);
        } else {
            char is_prime = 1;
            for (int i = 5; i * i <= n; i += 6) {
                if (n % i == 0 || n % (i + 2) == 0) {
                     is_prime =0;
                    break;

                }
            }if (0==is_prime) {
                printf("%d is composite\n", n);
            }else{ printf("%d is prime\n", n); }
        }
    }
    return 0;
}
