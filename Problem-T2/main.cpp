#include <fstream>
#include <string>

std::string decompress(std::string data) {
    std::string letters = "abcdefghijklmnopqrstuvwxyz \n.";
    std::string codes[29] = {
        "1110", "1000111", "10111", "10000111", "1001", "1000100", "1000110",
        "1000101", "1100", "111110", "00011", "1000001", "1000000", "0101",
        "1010", "00010", "100001001", "0100", "11011", "11010", "111111",
        "100001000", "11110", "10000101", "10110", "0010",
        "0111", "0011", "0110"};
    std::string result;
    std::string code;
    for (char c : data) {
        for (int i = 7; i >= 0; i--) {
            code += '0' + ((c >> i) & 1);
            for (int j = 0; j < 29; j++) {
                if (code == codes[j]) {
                    result += letters[j];
                    code = "";
                }
            }
        }
    }
    return result;
}

int main(int argc, char* argv[]) {
    std::fstream in(argv[1], std::ios::in);
    std::fstream out(argv[2], std::ios::out);
    std::string data;
    char c;
    while (in.get(c)) data += c;
    out << decompress(data);
}
