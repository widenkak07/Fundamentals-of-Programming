#include <stdio.h>
#include <stdlib.h>

#define MAX_VALUE 1000001

int *count;
int *endIndex;
int *positions;

int nextPosition(int value, int pos)
{
    int c = *(count + value);
    if (c == 0)
        return -1;
    int hi = *(endIndex + value);
    int lo = hi + c;
    while (lo < hi)
    {
        int mid = (lo + hi) / 2;
        if (*(positions + mid) >= pos)
            hi = mid;
        else
            lo = mid + 1;
    }
    if (lo == *(endIndex + value))
        return -1;
    return *(positions + lo) + 1;
}

int main() {
    count = calloc(MAX_VALUE, sizeof(int));
    endIndex = calloc(MAX_VALUE, sizeof(int));
    int z;
    scanf("%d", &z);
    while (z--)
    {
        int m;
        scanf("%d", &m);
        int *a = malloc(m * sizeof(int));
        positions = malloc(m * sizeof(int));
        for (int i = 0; i < m; i++)
        {
            scanf("%d", a + i);
            *(count + *(a + i)) += 1;
        }
        int total = 0;
        for (int i = 0; i < m; i++)
        {
            int v = *(a + i);
            if (*(count + v) > 0)
            {
                *(endIndex + v) = total;
                total += *(count + v);
                *(count + v) = -*(count + v);
            }
        }
        for (int i = 0; i < m; i++)
        {
            int v = *(a + i);
            *(positions + *(endIndex + v)) = i;
            *(endIndex + v) += 1;
        }

        int n;
        scanf("%d", &n);
        while (n--)
        {
            int k;
            scanf("%d", &k);
            int pos = 0;
            int ok = 1;
            for (int j = 0; j < k; j++)
            {
                int x;
                scanf("%d", &x);
                if (ok)
                {
                    pos = nextPosition(x, pos);
                    if (pos < 0)
                        ok = 0;
                }
            }
            if (ok)
                printf("YES\n");
            else
                printf("NO\n");
        }
        for (int i = 0; i < m; i++)
            *(count + *(a + i)) = 0;
        free(a);
        free(positions);
    }
    return 0;
}