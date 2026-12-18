#include <stdio.h>
#include <stdlib.h>

void print_chars(char c, int count)
{
    for (int i = 0; i < count; i++)
        putchar(c);
}

 void print_centered(int max_width, char c, int count)
{
    int spaces = (max_width - count) / 2;

    print_chars(' ', spaces);
    print_chars(c, count);
    putchar('\n');
}

 int get_max_width(int size)
{
    int stars = 1;
    int last_stars = 1;

    for (int tier = 1; tier <= size; tier++)
    {
        int lines = tier + 3;
        last_stars = stars + (lines - 1) * 2;
        stars = last_stars - 2 * ((tier + 1) / 2);
    }
    return last_stars;
}
void print_tree(int size)
{
    int max_width = get_max_width(size);
    int stars = 1;

    for (int tier = 1; tier <= size; tier++)
    {
        int lines = tier + 3;
        for (int line = 0; line < lines; line++)
        {
            print_centered(max_width, '*', stars);
            stars += 2;
        }
        int last_stars = stars - 2;
        stars = last_stars - 2 * ((tier + 1) / 2);
    }

    for (int i = 0; i < size; i++)
        print_centered(max_width, '|', size);
}

int main(int argc, char **argv)
{
    int size;

    if (argc != 2)
        return 0;
    size = atoi(argv[1]);
    if (size <= 0)
        return 0;
    print_tree(size);
    return 0;
}
