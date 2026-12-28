#include <assert.h>
#include <string.h>

const char* toOnp(const char* expression);
long long power(long long base, long long exponent);
long long evaluate(const char* onp, const long long* values);

int main() {
    long long values[26] = {1, 2, 3, 4, 0};

    assert(strcmp(toOnp("x"), "x") == 0);
    assert(strcmp(toOnp("a+b*c"), "abc*+") == 0);
    assert(strcmp(toOnp("(a+b)*c"), "ab+c*") == 0);
    assert(strcmp(toOnp("a-b-c"), "ab-c-") == 0);
    assert(strcmp(toOnp("a^b^c"), "ab^c^") == 0);
    assert(strcmp(toOnp("((a))"), "a") == 0);

    assert(power(2, 10) == 1024);
    assert(power(5, 0) == 1);
    assert(power(2, -1) == 1);
    assert(power(1, 1000000000000LL) == 1);

    assert(evaluate("ab+", values) == 3);
    assert(evaluate("ab-", values) == -1);
    assert(evaluate("cd*", values) == 12);
    assert(evaluate("db/", values) == 2);
    assert(evaluate("ae/", values) == 0);
    assert(evaluate("bc^", values) == 8);
}
