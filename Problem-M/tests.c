#include <assert.h>
#include <stdlib.h>
#include <string.h>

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
    House frodo = {1, 1, "Frodo"};
    House gollum = {3, -2, "Gollum"};
    House bilbo = {2, 2, "Bilbo"};

    assert(distance(frodo, bilbo) == 4);
    assert(distance(frodo, gollum) == 5);
    assert(distance(gollum, frodo) == 5);

    assert(compareByX(&frodo, &bilbo) < 0);
    assert(compareByX(&gollum, &bilbo) > 0);

    House example[] = {frodo, gollum, bilbo};
    assert(findClosest(example, 3).distance == 4);
    assert(strcmp(findClosest(example, 3).first.name, "Frodo") == 0);
    assert(strcmp(findClosest(example, 3).second.name, "Bilbo") == 0);

    House far[] = {{2, 0, "C"}, {0, 0, "A"}, {1, 100, "B"}};
    assert(findClosest(far, 3).distance == 2);
    assert(strcmp(findClosest(far, 3).first.name, "A") == 0);
    assert(strcmp(findClosest(far, 3).second.name, "C") == 0);

    House limits[] = {{-10000, -10000, "A"}, {10000, 10000, "B"}};
    assert(findClosest(limits, 2).distance == 40000);

    return 0;
}