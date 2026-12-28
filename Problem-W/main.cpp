#include <algorithm>
#include <iostream>

const int MAX_CELLS = 2000 * 2000;

class queue {
    int data[MAX_CELLS];
    int head = 0;
    int tail = 0;

public:
    void clear() { head = tail = 0; }
    bool empty() const { return head == tail; }
    void push(int value) { data[tail++] = value; }
    int pop() { return data[head++]; }
};

signed char height[MAX_CELLS];
signed char highest[MAX_CELLS];
int dist[MAX_CELLS];
queue cells;
int rows, cols;

void visit(int from, int to) {
    if (height[to] == -1) return;
    signed char top = std::max(highest[from], height[to]);
    if (dist[to] == -1) {
        dist[to] = dist[from] + 1;
        highest[to] = top;
        cells.push(to);
    } else if (dist[to] == dist[from] + 1) {
        highest[to] = std::min(highest[to], top);
    }
}

void bfs(int start) {
    cells.clear();
    if (height[start] == -1) return;
    dist[start] = 0;
    highest[start] = height[start];
    cells.push(start);
    while (!cells.empty()) {
        int cell = cells.pop();
        if (cell >= cols) visit(cell, cell - cols);
        if (cell + cols < rows * cols) visit(cell, cell + cols);
        if (cell % cols > 0) visit(cell, cell - 1);
        if (cell % cols < cols - 1) visit(cell, cell + 1);
    }
}

template <typename T>
void print(std::ostream& out, const T* values) {
    for (int i = 0; i < rows * cols; i++) {
        out << int(values[i]) << (i % cols == cols - 1 ? '\n' : ' ');
    }
}

void solve(std::istream& in, std::ostream& out) {
    int sets;
    in >> sets;
    while (sets--) {
        in >> rows >> cols;
        for (int i = 0; i < rows * cols; i++) {
            int value;
            in >> value;
            height[i] = value;
            dist[i] = -1;
            highest[i] = -1;
        }
        int row, col;
        in >> row >> col;
        bfs((row - 1) * cols + col - 1);
        print(out, dist);
        print(out, highest);
        out << '\n';
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    solve(std::cin, std::cout);
}
