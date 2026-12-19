#include <stdio.h>
#include <string.h>

#define MAX_ROWS 505
#define MAX_COLS 15
#define MAX_TEXT 51

char cells[MAX_ROWS][MAX_COLS][MAX_TEXT];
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

void print_cell(FILE *out, char *text, int width, char align)
{
    int length = strlen(text);
    int left = left_padding(length, width, align);
    int i;
    for (i = 0; i < left; i++)
        fputc(' ', out);
    fputs(text, out);
    for (i = left + length; i < width; i++)
        fputc(' ', out);
}

void print_row(FILE *out, int row)
{
    int c;
    for (c = 0; c < cols; c++)
        print_cell(out, cells[row][c], widths[c], aligns[c]);
    fputc('\n', out);
}

void read_file(FILE *in)
{
    char line[2048];
    while (fgets(line, sizeof(line), in)) {
        line[strcspn(line, "\r\n")] = 0;
        if (line[0] == 0)
            continue;
        char *start = line;
        int col = 0;
        while (1) {
            char *end = strchr(start, ';');
            if (end)
                *end = 0;
            strcpy(cells[rows][col], start);
            col++;
            if (!end)
                break;
            start = end + 1;
        }
        if (col > cols)
            cols = col;
        rows++;
    }
}

void parse_config(char *arg)
{
    char *p = arg;
    int col, width, used;
    char align;
    while (sscanf(p, "%d:%c%d%n", &col, &align, &width, &used) == 3) {
        if (col >= 1 && col <= MAX_COLS) {
            widths[col - 1] = width;
            aligns[col - 1] = align;
        }
        p += used;
        if (*p == ',')
            p++;
    }
}

int main(int argc, char *argv[])
{
    int i, r, c, total = 0;
    if (argc < 3)
        return 1;
    FILE *in = fopen(argv[1], "r");
    FILE *out = fopen(argv[2], "w");
    if (!in || !out)
        return 1;
    read_file(in);
    for (c = 0; c < MAX_COLS; c++) {
        widths[c] = 10;
        aligns[c] = 'l';
    }
    for (i = 3; i < argc; i++)
        parse_config(argv[i]);
    for (c = 0; c < cols; c++) {
        int longest = 0;
        for (r = 0; r < rows; r++) {
            int length = strlen(cells[r][c]);
            if (length > longest)
                longest = length;
        }
        widths[c] = column_width(longest, widths[c]);
        total += widths[c];
    }
    print_row(out, 0);
    for (i = 0; i < total; i++)
        fputc('-', out);
    fputc('\n', out);
    for (r = 1; r < rows; r++)
        print_row(out, r);
    fclose(in);
    fclose(out);
    return 0;
}
