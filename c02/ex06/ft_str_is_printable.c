/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:48:53 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/24 21:07:50 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <unistd.h>

void ft_put_string(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
}
 */
int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 32 && str[i] <= 126)))
			return (0);
		i++;
	}
	return (1);
}
/*
int main (void)
{
	char src[] = "awdawd ";
	int resultado = ft_str_is_printable(src);

	if(resultado == 1)
	{
		ft_put_string(src);
		ft_put_string("Contém apenas chars printaveis");
	}
	else if(resultado == 0)
	{
		ft_put_string(src);
		ft_put_string("NAO contem apenas chars printaveis");
	}
} */
