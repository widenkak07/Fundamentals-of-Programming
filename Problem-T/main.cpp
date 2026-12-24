#include <iostream>
#include <string>
#include <fstream>
const char* codeOf(char c) {
    const char* letters[26] = {
        "1110", "1000111", "10111", "10000111", "1001", "1000100", "1000110",
        "1000101", "1100", "111110", "00011", "1000001", "1000000", "0101",
        "1010", "00010", "100001001", "0100", "11011", "11010", "111111",
        "100001000", "11110", "10000101", "10110", "0010"};
    if (c == ' ') return "0111";
    if (c == '\n') return "0011";
    if (c == '.') return "0110";
    return letters[c - 'a'];
}

std::string compress(std::string text) {
    std::string result;
    int byte = 0;
    int length = 0;
    for (char c : text) {
        for (char bit : std::string(codeOf(c))) {
            byte = byte * 2 + (bit - '0');
            length++;
            if (length == 8) {
                result += char(byte);
                byte = 0;
                length = 0;
            }
        }
    }
    if (length > 0) result += char(byte << (8 - length));
    return result;
}

int main(int argc, char* argv[]) {
    std::fstream in(argv[1], std::ios::in);
    std::fstream out(argv[2], std::ios::out);
    std::string text;
    std::getline(in, text, '\0');
    out << compress(text);
}