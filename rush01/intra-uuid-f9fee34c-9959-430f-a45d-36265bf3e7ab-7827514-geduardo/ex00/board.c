/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   board.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 11:33:54 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/28 20:19:16 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	put_string(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
}

void	validate_space(char *validate_input)
{
	char	input[] = "4 3 2 1 1 2 2 2 4 3 2 1 1 2 2 2 8";
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (input[i] != '\0')
	{
		if (input[i] != ' ')
		{
			validate_input[j] = input[i];
			j++;
		}
		i++;
	}
	validate_input[j] = '\0';
	if (!(j % 4 == 0))
		write(1, "Error", 5);
}

void fill_four_cols(int board[4][4], char *col_top, char *col_bottom)
{
	int i;
	int j;

	i = 0;
	while(i < 4)
	{
		j =0;
		while(j < 4)
		{
			if(col_top[i] == '4')
			{
				board[j][i] = j + 1;
			}
			if(col_bottom[i] == '4')
			{
				board[3 - j][i] = j + 1;
			}
			j++;
		}
		i++;
	}
}

void fill_four_rows(int board[4][4], char *row_left, char *row_right)
{
	int i;
	int j;

	i = 0;
	while(i < 4)
	{
		j = 0;
		while( j < 4)
		{
			if(row_left[i] == '4')
			{
				board[i][j] = j + 1;
			}
			if(row_right[i] == '4')
			{
				board[i][3 - j] = j + 1;
			}
			j++;
		}
		i++;
	}
}

void search_four(int board[4][4], char *col_top, char *col_bottom, char *row_left, char *row_right)
{
	int i;
	int j;

	i = 0;
	while(i < 4)
	{
		j = 0;
		while(j < 4)
		{
			board[i][j] = 0;
			j++;
		}
		i++;
	}

	fill_four_cols(board, col_top, col_bottom);
	fill_four_rows(board, row_left, row_right);

}

void	search_one(int board[4][4], char *col_top, char *col_bottom, char *row_left, char *row_right)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (col_top[i] == '1')
			board[0][i] = 4;
		if (col_bottom[i] == '1')
			board[3][i] = 4;
		if (row_left[i] == '1')
			board[i][0] = 4;
		if (row_right[i] == '1')
			board[i][3] = 4;
		i++;
	}
}

void	validate_group(char *col_top, char *col_bottom, char *row_left, char *row_right)
{
	int		i;
	int		j;
	char	ptr[17];

	i = 0;
	validate_space(ptr);
	while (ptr[i] != '\0')
	{
		j = 0;
		while (i < 4)
		{
			col_top[j] = ptr[i];
			j++;
			i++;
		}
		col_top[j] = '\0';
		j = 0;
		while (i >= 4 && i <= 7)
		{
			col_bottom[j] = ptr[i];
			j++;
			i++;
		}
		col_bottom[j] = '\0';
		j = 0;
		while (i >= 8 && i <= 11)
		{
			row_left[j] = ptr[i];
			j++;
			i++;
		}
		row_left[j] = '\0';
		j = 0;
		while (i >= 12 && i <= 15)
		{
			row_right[j] = ptr[i];
			j++;
			i++;
		}
		row_right[j] = '\0';
	}
}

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

int	check_row_views(int board[4][4], char *clues[4], int row)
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
	if (count_visible(board[row]) != clues[2][row] - '0')
		return (0);
	if (count_visible(temp) != clues[3][row] - '0')
		return (0);
	return (1);
}

int	check_col_views(int board[4][4], char *clues[4], int col)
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
	if (count_visible(top) != clues[0][col] - '0')
		return (0);
	if (count_visible(bot) != clues[1][col] - '0')
		return (0);
	return (1);
}

int	check_views(int board[4][4], char *clues[4], int row, int col)
{
	if (!check_row_views(board, clues, row))
		return (0);
	if (!check_col_views(board, clues, col))
		return (0);
	return (1);
}

int	solve(int board[4][4], char *clues[4], int pos)
{
	int	num;
	int	row;
	int	col;

	if (pos == 16)
		return (1);
	row = pos / 4;
	col = pos % 4;
	if (board[row][col] != 0)
		return (solve(board, clues, pos + 1));
	num = 1;
	while (num <= 4)
	{
		if (is_safe(board, row, col, num))
		{
			board[row][col] = num;
			if (check_views(board, clues, row, col)
			&& solve(board, clues, pos + 1))
				return (1);
			board[row][col] = 0;
		}
		num++;
	}
	return (0);
}

void	init_board(int board[4][4])
{
	int	r;
	int	c;

	r = 0;
	while (r < 4)
	{
		c = 0;
		while (c < 4)
		{
			board[r][c] = 0;
			c++;
		}
		r++;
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

void	board(void)
{
	int		vet[4][4];
	char	groups[4][5];
	char	*clues[4];

	init_board(vet);
	validate_group(groups[0], groups[1], groups[2], groups[3]);
	clues[0] = groups[0];
	clues[1] = groups[1];
	clues[2] = groups[2];
	clues[3] = groups[3];
	search_four(vet, groups[0], groups[1], groups[2], groups[3]);
	search_one(vet, groups[0], groups[1], groups[2], groups[3]);
	if (!solve(vet, clues, 0))
	{
		write(1, "Error\n", 6);
		return ;
	}
	print_board(vet);
}
