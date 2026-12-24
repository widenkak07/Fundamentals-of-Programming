#include <stdio.h>
#include <strings.h>

char text[20000][1001];
char *words[20000];
int votes[20000];

int countVotes(char *words[], int n, int votes[]) {
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            char *word = words[i];
            int j = i;
            while (j >= gap && strcasecmp(words[j - gap], word) > 0) {
                words[j] = words[j - gap];
                j -= gap;
            }
            words[j] = word;
        }
    }

    int k = 0;
    for (int i = 0; i < n; i++) {
        if (k > 0 && strcasecmp(words[k - 1], words[i]) == 0) {
            votes[k - 1]++;
        } else {
            words[k] = words[i];
            votes[k] = 1;
            k++;
        }
    }

    for (int gap = k / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < k; i++) {
            char *word = words[i];
            int count = votes[i];
            int j = i;
            while (j >= gap && (votes[j - gap] < count ||
                   (votes[j - gap] == count && strcasecmp(words[j - gap], word) > 0))) {
                words[j] = words[j - gap];
                votes[j] = votes[j - gap];
                j -= gap;
                   }
            words[j] = word;
            votes[j] = count;
        }
    }
    return k;
}

int main() {
    int z, n;
    scanf("%d", &z);
    while (z--) {
        scanf("%d", &n);
        for (int i = 0; i < n; i++) {
            scanf("%1000s", text[i]);
            words[i] = text[i];
        }
        int k = countVotes(words, n, votes);
        printf("%d\n", k);
        for (int i = 0; i < k; i++) {
            printf("%s %d\n", words[i], votes[i]);
        }
    }
}
