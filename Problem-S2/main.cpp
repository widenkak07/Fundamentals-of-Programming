#include <fstream>
#include <sstream>
#include <string>

using namespace std;

const int MAX_ROWS = 505;
const int MAX_COLS = 15;

string cells[MAX_ROWS][MAX_COLS];
int rows = 0;
int cols = 0;
int widths[MAX_COLS];
char aligns[MAX_COLS];

int column_width(int longest, int requested)
{
    if (requested > longest + 1)
        return requested;
    return longest + 1;
}

int left_padding(int length, int width, char align)
{
    if (align == 'r')
        return width - length;
    if (align == 'c')
        return (width - length) / 2;
    return 0;
}

string format_cell(string text, int width, char align)
{
    int length = text.size();
    int left = left_padding(length, width, align);
    return string(left, ' ') + text + string(width - left - length, ' ');
}

string format_row(int row)
{
    string result = "";
    for (int c = 0; c < cols; c++)
        result += format_cell(cells[row][c], widths[c], aligns[c]);
    return result;
}

void read_file(ifstream &in)
{
    string line;
    while (getline(in, line)) {
        if (!line.empty() && line[line.size() - 1] == '\r')
            line.erase(line.size() - 1);
        if (line.empty())
            continue;
        stringstream fields(line);
        string field;
        int col = 0;
        while (getline(fields, field, ';')) {
            cells[rows][col] = field;
            col++;
        }
        if (col > cols)
            cols = col;
        rows++;
    }
}

void parse_config(string arg)
{
    stringstream parts(arg);
    string token;
    while (getline(parts, token, ',')) {
        stringstream one(token);
        int col, width;
        char colon, align;
        if (one >> col >> colon >> align >> width && col >= 1 && col <= MAX_COLS) {
            widths[col - 1] = width;
            aligns[col - 1] = align;
        }
    }
}

int main(int argc, char *argv[])
{
    if (argc < 3)
        return 1;
    ifstream in(argv[1]);
    ofstream out(argv[2]);
    if (!in || !out)
        return 1;
    read_file(in);
    for (int c = 0; c < MAX_COLS; c++) {
        widths[c] = 10;
        aligns[c] = 'l';
    }
    for (int i = 3; i < argc; i++)
        parse_config(argv[i]);
    int total = 0;
    for (int c = 0; c < cols; c++) {
        int longest = 0;
        for (int r = 0; r < rows; r++) {
            int length = cells[r][c].size();
            if (length > longest)
                longest = length;
        }
        widths[c] = column_width(longest, widths[c]);
        total += widths[c];
    }
    out << format_row(0) << "\n";
    out << string(total, '-') << "\n";
    for (int r = 1; r < rows; r++)
        out << format_row(r) << "\n";
    return 0;
}
