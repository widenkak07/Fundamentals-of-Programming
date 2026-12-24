#include <assert.h>
#include <string.h>
#include <strings.h>

int countVotes(char *words[], int n, int votes[]);

int main() {
    char *words[] = {"ola", "Ala", "ewa", "Ola", "ala", "OLA"};
    int votes[6];
    assert(countVotes(words, 6, votes) == 3);
    assert(strcasecmp(words[0], "ola") == 0);
    assert(votes[0] == 3);
    assert(strcasecmp(words[1], "ala") == 0);
    assert(votes[1] == 2);
    assert(strcmp(words[2], "ewa") == 0);
    assert(votes[2] == 1);
}
