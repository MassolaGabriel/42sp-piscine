/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:57:05 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/29 16:48:12 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH01_H
# define RUSH01_H

# include <unistd.h>

int		validate_group(char groups[4][5], char *argv);
void	search_four(int board[4][4], char groups[4][5]);
void	search_one(int board[4][4], char groups[4][5]);
int		check_views(int board[4][4], char groups[4][5], int row, int col);
int		solve(int board[4][4], char groups[4][5], int pos);
void	board(char *argv);

#endif
