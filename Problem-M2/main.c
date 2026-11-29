#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x;
    int y;
    char name[11];
} House;

typedef struct {
    int distance;
    House first;
    House second;
} Pair;

int distance(House a, House b) {
    return abs(a.y) + abs(a.x - b.x) + abs(b.y);
}

int compareByX(const void *a, const void *b) {
    return ((House *)a)->x - ((House *)b)->x;
}

Pair findClosest(House *houses, int n) {
    qsort(houses, n, sizeof(House), compareByX);
    Pair best = {distance(houses[0], houses[1]), houses[0], houses[1]};
    int left = 0;
    for (int i = 1; i < n; i++) {
        int current = distance(houses[left], houses[i]);
        if (current < best.distance) {
            best.distance = current;
            best.first = houses[left];
            best.second = houses[i];
        }
        if (abs(houses[i].y) - houses[i].x < abs(houses[left].y) - houses[left].x) {
            left = i;
        }
    }
    return best;
}

int main() {
    int z;
    scanf("%d", &z);
    while (z--) {
        int n;
        scanf("%d", &n);
        House *houses = malloc(n * sizeof(House));
        for (int i = 0; i < n; i++) {
            scanf("%d %d %10s", &houses[i].x, &houses[i].y, houses[i].name);
        }
        Pair best = findClosest(houses, n);
        printf("%d\n%s %s\n", best.distance, best.first.name, best.second.name);
        free(houses);
    }
    return 0;
}