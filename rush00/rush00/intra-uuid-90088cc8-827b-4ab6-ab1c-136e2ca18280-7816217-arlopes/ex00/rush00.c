/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rvilela <rvilela@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 15:09:57 by rvilela           #+#    #+#             */
/*   Updated: 2026/11/21 17:22:34 by rvilela          ###   ########.fr       */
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
	if ((line == 1 && column == 1) || (line == y && column == x))
		ft_putchar('o');
	else if ((line == y && column == 1) || (line == 1 && column == x))
		ft_putchar('o');
	else if (column == 1 || column == x)
		ft_putchar('|');
	else if (line == 1 || line == y)
		ft_putchar('-');
	else
		ft_putchar(' ');
}
