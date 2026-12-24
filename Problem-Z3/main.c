#include <stdio.h>

long long counts[1000000];

void prepare(long long a[], int p) {
    long long rest = 0;
    for (int i = 0; i < p; i++) {
        rest = (rest + i * a[i]) % (p - 1);
    }
    if (rest != 0) a[rest]--;

    for (int i = 1; i < p; i++) {
        a[i] += a[i - 1];
    }
}

int digit(long long a[], int p, long long k) {
    if (k >= a[p - 1]) return -1;
    int left = 0;
    int right = p - 1;
    while (left < right) {
        int middle = (left + right) / 2;
        if (a[middle] > k) {
            right = middle;
        } else {
            left = middle + 1;
        }
    }
    return left;
}

int main() {
    int z, p, q;
    long long k;
    scanf("%d", &z);
    while (z--) {
        scanf("%d %d", &p, &q);
        for (int i = 0; i < p; i++) {
            scanf("%lld", &counts[i]);
        }
        prepare(counts, p);
        while (q--) {
            scanf("%lld", &k);
            printf("%d\n", digit(counts, p, k));
        }
    }
}
