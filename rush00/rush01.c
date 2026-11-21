void ft_putchar(char c);

void print_validator(int x, int y, int max_line, int max_column)
{
	if (x == 1 && y == 1)
		ft_putchar('/');
	else if ((x == 1 && y == max_column) || (y == 1 && x == max_line))
		ft_putchar('\\');
	else if (x == max_line && y == max_column)
		ft_putchar('/');
	else if (y == 1 || y == max_column || x == 1 || x == max_line)
		ft_putchar('*');
	else
		ft_putchar(' ');	
}

void rush (int col, int lin)
{
	int i;
	int j;

	i = 1;
	j = 1;
	if (col > 0 && lin > 0)
	{
		while (i <= lin)
		{
			j = 1;
			while (j <= col)
			{
				print_validator(i, j, lin, col);
				j++;
			}
			ft_putchar('\n');
			i++;
		}
	}
}