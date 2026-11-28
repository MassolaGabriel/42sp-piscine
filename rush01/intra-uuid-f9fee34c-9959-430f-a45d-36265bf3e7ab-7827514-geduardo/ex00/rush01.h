#ifndef RUSH01_H
# define RUSH01_H

# include <stdlib.h>
# include <unistd.h>

char	*validate_space(char *str);
int		parse_clues(char *str, char groups[4][5]);

void	init_board(int board[4][4]);
void	search_four(int board[4][4], char groups[4][5]);
void	search_one(int board[4][4], char groups[4][5]);

int		is_safe(int board[4][4], int row, int col, int num);
int		solve(int board[4][4], char groups[4][5], int pos);

int		check_all_views(int board[4][4], char groups[4][5]);

void	put_string(char *str);
void	print_board(int board[4][4]);
