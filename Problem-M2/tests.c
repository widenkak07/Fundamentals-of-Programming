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

void swap(void *a, void *b, int size) {
    char *first = a;
    char *second = b;
    for (int i = 0; i < size; i++) {
        char temp = first[i];
        first[i] = second[i];
        second[i] = temp;
    }
}

void sort(void *tab, int n, int size, int (*cmp)(void*, void*)) {
    char *bytes = tab;
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (cmp(bytes + j * size, bytes + min * size) < 0) {
                min = j;
            }
        }
        swap(bytes + i * size, bytes + min * size, size);
    }
}

int distance(House a, House b) {
    return abs(a.y) + abs(a.x - b.x) + abs(b.y);
}

int compareByX(void *a, void *b) {
    return ((House *)a)->x - ((House *)b)->x;
}

Pair findClosest(House *houses, int n) {
    sort(houses, n, sizeof(House), compareByX);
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

int compareInts(void *a, void *b) {
    return *(int *)a - *(int *)b;
}

int main() {
    int a = 1;
    int b = 2;
    swap(&a, &b, sizeof(int));
    assert(a == 2);
    assert(b == 1);

    int numbers[] = {3, 1, 2, 1};
    sort(numbers, 4, sizeof(int), compareInts);
    assert(numbers[0] == 1);
    assert(numbers[1] == 1);
    assert(numbers[2] == 2);
    assert(numbers[3] == 3);

    House frodo = {1, 1, "Frodo"};
    House gollum = {3, -2, "Gollum"};
    House bilbo = {2, 2, "Bilbo"};

    assert(distance(frodo, bilbo) == 4);
    assert(distance(frodo, gollum) == 5);
    assert(distance(gollum, frodo) == 5);

    assert(compareByX(&frodo, &bilbo) < 0);
    assert(compareByX(&gollum, &bilbo) > 0);

    House houses[] = {gollum, frodo, bilbo};
    sort(houses, 3, sizeof(House), compareByX);
    assert(strcmp(houses[0].name, "Frodo") == 0);
    assert(strcmp(houses[1].name, "Bilbo") == 0);
    assert(strcmp(houses[2].name, "Gollum") == 0);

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
