#include <stdio.h>

const int SIZE = 100005;

template <typename T>
class Stack {
    T data[SIZE];
    int count = 0;

public:
    void push(T x) { data[count++] = x; }
    T pop() { return data[--count]; }
    T top() { return data[count - 1]; }
    bool empty() { return count == 0; }
};

int priority(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

const char* toOnp(const char* expression) {
    static char onp[SIZE];
    static Stack<char> operators;
    int length = 0;
    for (int i = 0; expression[i] != '\0'; i++) {
        char c = expression[i];
        if (c >= 'a' && c <= 'z') {
            onp[length++] = c;
        } else if (c == '(') {
            operators.push(c);
        } else if (c == ')') {
            while (operators.top() != '(') onp[length++] = operators.pop();
            operators.pop();
        } else {
            while (!operators.empty() && priority(operators.top()) >= priority(c))
                onp[length++] = operators.pop();
            operators.push(c);
        }
    }
    while (!operators.empty()) onp[length++] = operators.pop();
    onp[length] = '\0';
    return onp;
}

long long power(long long base, long long exponent) {
    if (exponent < 0) return 1;
    unsigned long long result = 1;
    unsigned long long factor = base;
    while (exponent > 0) {
        if (exponent % 2 == 1) result *= factor;
        factor *= factor;
        exponent /= 2;
    }
    return result;
}

long long calculate(long long a, long long b, char op) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    if (op == '/') return b == 0 ? 0 : a / b;
    return power(a, b);
}

long long evaluate(const char* onp, const long long* values) {
    static Stack<long long> numbers;
    for (int i = 0; onp[i] != '\0'; i++) {
        char c = onp[i];
        if (c >= 'a' && c <= 'z') {
            numbers.push(values[c - 'a']);
        } else {
            long long b = numbers.pop();
            long long a = numbers.pop();
            numbers.push(calculate(a, b, c));
        }
    }
    return numbers.pop();
}

int main() {
    static char expression[SIZE];
    long long values[26];
    int sets, count;
    if (scanf("%d", &sets) != 1) return 0;
    while (sets--) {
        for (int i = 0; i < 26; i++)
            if (scanf("%lld", &values[i]) != 1) return 0;
        if (scanf("%d", &count) != 1) return 0;
        while (count--) {
            if (scanf("%100004s", expression) != 1) return 0;
            const char* onp = toOnp(expression);
            puts(onp);
            printf("%lld\n", evaluate(onp, values));
        }
    }
}
