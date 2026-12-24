#include <stdio.h>

int positions[2000000];
int nextMultiple[2000000];

void build() {
    positions[1] = 1;
    positions[2] = 2;
    int last = 2;
    int found = 2;
    for (int n = 3; found < 300000; n++) {
        int best = 2000000;
        int x = last;
        for (int p = 2; x > 1; p++) {
            if (p * p > x) p = x;
            if (x % p == 0) {
                while (x % p == 0) x /= p;
                if (nextMultiple[p] == 0) nextMultiple[p] = p;
                while (positions[nextMultiple[p]] != 0) nextMultiple[p] += p;
                if (nextMultiple[p] < best) best = nextMultiple[p];
            }
        }
        positions[best] = n;
        if (best <= 300000) found++;
        last = best;
    }
}

int position(int a) {
    if (positions[1] == 0) build();
    return positions[a];
}

int main() {
    int z, a;
    scanf("%d", &z);
    for (int i = 0; i < z; i++) {
        scanf("%d", &a);
        printf("%d\n", position(a));
    }
}
