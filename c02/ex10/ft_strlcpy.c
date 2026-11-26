/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:19:04 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/25 19:54:01 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <unistd.h>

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

void	put_nbr(unsigned int n)
{
	char	c;

	if (n >= 10)
		put_nbr(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
} */

unsigned int	str_lenght(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] != '\0' && i < size - 1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	return (str_lenght(src));
}
/*
int	main(void)
{
	char			src[] = "Teste 42Sp";
	char			dest[11];
	unsigned int	n;
	unsigned int	len;

	n = 6;
	len = ft_strlcpy(dest, src, n);
	put_string("Origem: ");
	put_string(src);
	put_string("\nTamanho: ");
	put_nbr(len);
	put_string("\nDestino: ");
	put_string(dest);
	put_string("\n");
	return (0);
} */
