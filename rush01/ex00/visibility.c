/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   visibility.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:58:22 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/29 16:49:15 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	count_visible(int line[4])
{
	int	i;
	int	max_height;
	int	visible;

	i = 0;
	max_height = 0;
	visible = 0;
	while (i < 4)
	{
		if (line[i] > max_height)
		{
			max_height = line[i];
			visible++;
		}
		i++;
	}
	return (visible);
}

int	check_row_views(int board[4][4], char groups[4][5], int row)
{
	int	temp[4];
	int	i;

	i = 0;
	while (i < 4)
	{
		if (board[row][i] == 0)
			return (1);
		temp[3 - i] = board[row][i];
		i++;
	}
	if (count_visible(board[row]) != groups[2][row] - '0')
		return (0);
	if (count_visible(temp) != groups[3][row] - '0')
		return (0);
	return (1);
}

int	check_col_views(int board[4][4], char groups[4][5], int col)
{
	int	top[4];
	int	bot[4];
	int	i;

	i = 0;
	while (i < 4)
	{
		if (board[i][col] == 0)
			return (1);
		top[i] = board[i][col];
		bot[3 - i] = board[i][col];
		i++;
	}
	if (count_visible(top) != groups[0][col] - '0')
		return (0);
	if (count_visible(bot) != groups[1][col] - '0')
		return (0);
	return (1);
}

int	check_views(int board[4][4], char groups[4][5], int row, int col)
{
	if (!check_row_views(board, groups, row))
		return (0);
	if (!check_col_views(board, groups, col))
		return (0);
	return (1);
}
