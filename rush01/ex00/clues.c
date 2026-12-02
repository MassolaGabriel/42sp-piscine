/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clues.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:58:03 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/29 15:58:04 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

void	fill_four_cols(int board[4][4], char *col_top, char *col_bottom)
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			if (col_top[i] == '4')
				board[j][i] = j + 1;
			if (col_bottom[i] == '4')
				board[3 - j][i] = j + 1;
			j++;
		}
		i++;
	}
}

void	fill_four_rows(int board[4][4], char *row_left, char *row_right)
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			if (row_left[i] == '4')
				board[i][j] = j + 1;
			if (row_right[i] == '4')
				board[i][3 - j] = j + 1;
			j++;
		}
		i++;
	}
}

void	search_four(int board[4][4], char groups[4][5])
{
	fill_four_cols(board, groups[0], groups[1]);
	fill_four_rows(board, groups[2], groups[3]);
}

void	search_one(int board[4][4], char groups[4][5])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (groups[0][i] == '1')
			board[0][i] = 4;
		if (groups[1][i] == '1')
			board[3][i] = 4;
		if (groups[2][i] == '1')
			board[i][0] = 4;
		if (groups[3][i] == '1')
			board[i][3] = 4;
		i++;
	}
}
