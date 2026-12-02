/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rvilela <rvilela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 17:19:37 by rvilela           #+#    #+#             */
/*   Updated: 2026/11/21 17:22:30 by rvilela          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);
void	ft_validate_print(int x, int y, int column, int line);

void	rush(int x, int y)
{
	int	line;
	int	column;

	line = 0;
	if (x > 0 && y > 0)
	{
		while (line < y)
		{
			column = 0;
			line++;
			while (column < x)
			{
				column++;
				ft_validate_print(x, y, column, line);
			}
			ft_putchar('\n');
		}
	}
}

void	ft_validate_print(int x, int y, int column, int line)
{
	if ((line == 1 && column == 1))
		ft_putchar('/');
	else if ((line == y && column == 1) || (line == 1 && column == x))
		ft_putchar('\\');
	else if (line == y && column == x)
		ft_putchar('/');
	else if (line == 1 || column == 1 || column == x || line == y)
		ft_putchar('*');
	else
		ft_putchar(' ');
}
