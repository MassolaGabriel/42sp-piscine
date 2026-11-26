/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:34:12 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/24 19:43:58 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <unistd.h>

void ft_put_string(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		write (1, &str[i], 1);
		i++;
	}
} */

int	ft_str_is_alpha(char	*str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'a' && str[i] <= 'z')
				|| (str[i] >= 'A' && str[i] <= 'Z')))
			return (0);
		i++;
	}
	return (1);
}

/* int main(void)
{
	char src[] = "2323";

	int resultado = ft_str_is_alpha(src);

	if(resultado == 1)
	{
		ft_put_string("Não é numérico");
	}
	else if(resultado == 0)
	{
		ft_put_string("É numérico!");
	}
} */
