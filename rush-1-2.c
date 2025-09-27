/*
** EPITECH PROJECT, 2025
** 
** File description:
** RUSH
*/

void my_putchar(char c){
    write(1, &c, 1);
}
char whil(int b){
    int a = 0;
    while (a <= b){
        my_putchar('*');
        a++;
    }
    return 0;
}

void rush(int x, int y){
    int i = 0;
    int z = y + 1;
    x--;
    
    while (i < y){
        while(z <= x){
            my_putchar('*');
            z++;
        }
        whil(x);
        my_putchar('\n');
        i++;
    }
}

int main(void){
    rush(4,4);
}
