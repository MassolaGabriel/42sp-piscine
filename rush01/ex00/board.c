/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   board.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:58:55 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/29 17:01:41 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

void	init_board(int board[4][4]);
void	print_board(int vet[4][4]);

void	board(char *argv)
{
	int		vet[4][4];
	char	groups[4][5];

	if (!validate_group(groups, argv))
	{
		write(1, "Error\n", 6);
		return ;
	}
	init_board(vet);
	search_four(vet, groups);
	search_one(vet, groups);
	if (!solve(vet, groups, 0))
	{
		write(1, "Error\n", 6);
		return ;
	}
	print_board(vet);
}

void	init_board(int board[4][4])
{
	int	row;
	int	col;

	row = 0;
	while (row < 4)
	{
		col = 0;
		while (col < 4)
		{
			board[row][col] = 0;
			col++;
		}
		row++;
	}
}

void	print_board(int vet[4][4])
{
	int		line;
	int		col;
	char	print;

	line = 0;
	while (line < 4)
	{
		col = 0;
		while (col < 4)
		{
			print = vet[line][col] + '0';
			write(1, &print, 1);
			if (col < 3)
				write(1, " ", 1);
			col++;
		}
		write(1, "\n", 1);
		line++;
	}
}
