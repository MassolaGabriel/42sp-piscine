/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 11:03:17 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/29 16:03:40 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "rush01.h"

void	board(char *argv);

int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		board(argv[1]);
		return (0);
	}
	else
	{
		write(1, "Error\n", 6);
	}
}
