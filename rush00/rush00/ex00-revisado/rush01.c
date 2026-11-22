#include <unistd.h>

void ft_putchar(char c);

void ft_validate_print(char x, char y, int column, int line)
{
    if((column == 1 && line == 1) || (column == x && line == y))
        ft_putchar('/');
    else if ((line == 1 && column == x) || (line == y && column == 1))
        ft_putchar('\\');
    else if (line == 1 || column == 1 || line == y || column == x)
        ft_putchar('*');
    else
        ft_putchar(' ');
}

void    rush01(int a, int b)
{
    int line;
    int column;

    line = 0;
    while (line < a)
    {
        column = 0;
        line++;
        while (column < b)
        {
            ft_validate_print(a, b, column, line);
            column++;
        }
        ft_putchar('\n');
    }
}