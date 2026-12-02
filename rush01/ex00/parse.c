/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:57:50 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/29 15:57:50 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	validate_space(char *validate_input, char *input)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (input[i] != '\0')
	{
		if (i % 2 == 0)
		{
			if (input[i] < '1' || input[i] > '4')
				return (0);
			validate_input[j++] = input[i];
		}
		else if (input[i] != ' ')
			return (0);
		i++;
	}
	validate_input[j] = '\0';
	return (i == 31 && j == 16);
}

int	validate_group(char groups[4][5], char *argv)
{
	int		i;
	int		j;
	char	ptr[17];

	if (!validate_space(ptr, argv))
		return (0);
	i = 0;
	while (i < 16)
	{
		j = 0;
		while (j < 4)
		{
			groups[i / 4][j] = ptr[i];
			j++;
			i++;
		}
		groups[i / 4 - 1][j] = '\0';
	}
	return (1);
}
