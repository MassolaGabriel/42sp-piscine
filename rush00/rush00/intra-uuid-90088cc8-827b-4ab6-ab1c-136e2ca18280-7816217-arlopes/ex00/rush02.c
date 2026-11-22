/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rvilela <rvilela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 12:52:44 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/21 17:22:47 by rvilela          ###   ########.fr       */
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
	if ((column == 1 && line == 1) || (column == x && line == 1))
		ft_putchar('A');
	else if ((line == y && column == 1) || (line == y && column == x))
		ft_putchar('C');
	else if (column == 1 || line == 1 || column == x || line == y)
		ft_putchar('B');
	else
		ft_putchar(' ');
}
