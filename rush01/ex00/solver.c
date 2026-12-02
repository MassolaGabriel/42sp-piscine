/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solver.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:58:40 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/29 17:01:32 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	is_safe(int board[4][4], int row, int col, int num);
int	try_num(int board[4][4], char groups[4][5], int pos);

int	solve(int board[4][4], char groups[4][5], int pos)
{
	int	row;
	int	col;

	if (pos == 16)
		return (1);
	row = pos / 4;
	col = pos % 4;
	if (board[row][col] != 0)
	{
		if (!check_views(board, groups, row, col))
			return (0);
		return (solve(board, groups, pos + 1));
	}
	return (try_num(board, groups, pos));
}

int	is_safe(int board[4][4], int row, int col, int num)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (board[row][i] == num)
			return (0);
		if (board[i][col] == num)
			return (0);
		i++;
	}
	return (1);
}

int	try_num(int board[4][4], char groups[4][5], int pos)
{
	int	num;
	int	row;
	int	col;

	row = pos / 4;
	col = pos % 4;
	num = 1;
	while (num <= 4)
	{
		if (is_safe(board, row, col, num))
		{
			board[row][col] = num;
			if (check_views(board, groups, row, col)
				&& solve(board, groups, pos + 1))
				return (1);
			board[row][col] = 0;
		}
		num++;
	}
	return (0);
}
