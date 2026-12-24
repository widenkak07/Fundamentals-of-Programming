#include <assert.h>
#include <string>

std::string decompress(std::string data);

int main() {
    assert(decompress("\xE0") == "a");
    assert(decompress("\xA5") == "on");
    assert(decompress("\xEE\xE0") == "aaa");
    assert(decompress("\x84\x80") == "q");
    assert(decompress("\x76") == " .");
    assert(decompress("\x30") == "\n");
    assert(decompress("\xA5\x97") == "one ");
}
