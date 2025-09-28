/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <unistd.h>

void my_putchar(char c);

static void slashing(int x, int mode)
{
    int i = 0;

    if (mode == 1){
        my_putchar('/');
        while (i < x - 2){
            my_putchar('*');
            i++;
        }
        my_putchar('\\');
    } else {
        my_putchar('\\');
        while (i < x - 2){
            my_putchar('*');
            i++;
        }
        my_putchar('/');
    }
}

static void square(int x, int y)
{
    int i = 0;
    int z = 0;

    while (i < y){
        while (z < x){
            my_putchar('*');
            z++;
        }
        z = 0;
        my_putchar('\n');
        i++;
    }
}

static void square2(int x, int y)
{
    int i = 0;
    int z = 0;

    slashing(x, 1);
    my_putchar('\n');
    while (i < y - 2){
        my_putchar('*');
        while (z < x - 2){
            my_putchar(' ');
            z++;
        }
        my_putchar('*');
        z = 0;
        my_putchar('\n');
        i++;
    }
    slashing(x, 0);
    my_putchar('\n');
}

void rush(int x, int y)
{
    if (x <= 0 || y <= 0) {
        write(1, "Invalid size n\n", 15);
        return;
    }
    if (x == 1 || y == 1){
        square(x, y);
    } else {
        square2(x, y);
    }
}
