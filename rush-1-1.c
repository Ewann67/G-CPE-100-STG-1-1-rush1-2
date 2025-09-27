/*
** EPITECH PROJECT, 2025
** rush-1-1.c
** File description:
** oi
*/

#include <unistd.h>
#include <stdio.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

static void print_char(int line, int col, int x, int y)
{
    if ((line == 0 || line == y - 1) && (col == 0 || col == x - 1)) {
        my_putchar('0');
        return;
    }
    if (line == 0 || line == y - 1){
        my_putchar('-');
        return;
    }
    if (col == 0 || col == x - 1) {
        my_putchar('|');
        return;
    }
    my_putchar(' ');
}

void rush(int x, int y)
{
    if (x <= 0 || y <= 0) {
        fprintf(stderr, "Invalid size n\n");
        return;
    }
    for (int line = 0; line < y; line++) {
        for (int col = 0; col < x; col++)
            print_char(line, col, x, y);
        my_putchar('\n');
    }
}

int main(void)
{
    rush(5, 3);
    return (0);
}
