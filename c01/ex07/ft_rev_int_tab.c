/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <geduardo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:52:57 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/22 19:28:00 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
} */

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size -1 - i];
		tab[size -1 - i] = temp;
		i++;
	}
}
/*
int	main(void)
{
	int	tab[5] = {1, 2, 3, 4, 5};
	int	size;
	int	i;

	size = 5;
	ft_rev_int_tab(tab, size);
	i = 0;
	while (i < size)
	{
		ft_putchar(tab[i] + '0');
		ft_putchar(' ');
		i++;
	}
	ft_putchar('\n');
	return (0);
} */
