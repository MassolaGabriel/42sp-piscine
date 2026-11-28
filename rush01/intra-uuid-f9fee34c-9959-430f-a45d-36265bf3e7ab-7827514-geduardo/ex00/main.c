/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 11:03:17 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/28 20:05:43 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void board (void);
int	validate_space(void);
void validate_group (char *col_top, char *col_bottom, char *row_left, char *row_right);
void search_four(int board[4][4], char col_top, char col_bottom, char row_left, char row_right);
void	put_string(char *str);

int	main(void)
{
	board();
	return(0);
}
