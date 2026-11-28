/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:29:40 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/26 19:29:41 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_put_char(char c)
{
	write(1, &c, 1);
}

char	ft_put_str(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_put_char(str[i]);
		i++;
	}
	return (0);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] != '\0')
	{
		i++;
	}
	if (s1[i] < s2[i])
		return (-1);
	else if (s2[i] < s1[i])
		return (1);
	return (0);
}

int	main(int ac, char *av[])
{
	int	resultado;

	if (ac == 3)
	{
		resultado = ft_strcmp(av[1], av[2]);
		if (resultado == -1)
			ft_put_str("-1");
		if (resultado == 0)
			ft_put_str("0");
		if (resultado == 1)
			ft_put_str("1");
	}
	return (0);
}
