#include <cassert>
#include <sstream>
#include <string>

void solve(std::istream& in, std::ostream& out);

std::string run(const std::string& input) {
    std::istringstream in(input);
    std::ostringstream out;
    solve(in, out);
    return out.str();
}

int main() {
    assert(run("1\n1 1\n5\n1 1\n") == "0\n5\n\n");
    assert(run("1\n1 3\n2 7 3\n1 1\n") == "0 1 2\n2 7 7\n\n");
    assert(run("1\n1 3\n2 -1 3\n1 1\n") == "0 -1 -1\n2 -1 -1\n\n");
    assert(run("1\n2 2\n1 9\n4 2\n1 1\n") == "0 1\n1 2\n1 9\n4 4\n\n");
    assert(run("1\n1 2\n-1 3\n1 1\n") == "-1 -1\n-1 -1\n\n");
    assert(run("2\n1 1\n5\n1 1\n1 1\n6\n1 1\n") == "0\n5\n\n0\n6\n\n");
    assert(run("1\n3 4\n1 3 2 2\n5 2 2 2\n1 1 2 1\n2 2\n") == "2 1 2 3\n1 0 1 2\n2 1 2 3\n3 3 2 2\n5 2 2 2\n2 2 2 2\n\n");
    assert(run("1\n2 3\n1 2 1\n5 -1 7\n1 3\n") == "2 1 0\n3 -1 1\n2 2 1\n5 -1 7\n\n");
}
