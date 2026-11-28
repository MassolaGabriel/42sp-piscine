/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:40:13 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/26 20:55:43 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_put_char(char c)
{
	write(1, &c, 1);
}

void	ft_put_str(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_put_char(str[i]);
		i++;
	}
}

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n - 1 && s1[i] == s2[i] && s1[i] != '\0' )
	{
		i++;
	}
	if ((unsigned int)s1[i] < (unsigned int)s2[i])
		return (-1);
	else if ((unsigned int)s1[i] > (unsigned int)s2[i])
		return (1);
	return (0);
}

int	main(int argc, char *argv[], unsigned int n)
{
	int	resultado;
	int	j;

	j = 3;
	if (argc == 3)
	{
		resultado = ft_strncmp(argv[1], argv[2], j);
		if (resultado == -1)
			ft_put_str("-1");
		if (resultado == 0)
			ft_put_str("0");
		if (resultado == 1)
			ft_put_str("1");
	}
	return (0);
}
