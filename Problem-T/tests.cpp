#include <assert.h>
#include <sstream>
#include <string>

void compress(std::istream& in, std::ostream& out);

std::string packed(const std::string& text) {
    std::istringstream in(text);
    std::ostringstream out;
    compress(in, out);
    return out.str();
}

int main() {
    assert(packed("") == "");
    assert(packed("a") == "\xE0");
    assert(packed("on") == "\xA5");
    assert(packed("aaa") == "\xEE\xE0");
    assert(packed("q") == std::string("\x84\x80", 2));
    assert(packed(" .") == "\x76");
    assert(packed("\n") == "\x30");
    assert(packed("one ") == "\xA5\x97");
}