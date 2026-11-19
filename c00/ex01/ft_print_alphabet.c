/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 21:15:56 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/18 21:33:14 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void ft_print_alphabet()
{
	char letra = 'a';

	while(letra <= 'z') {
	
		write(1, &letra, 1);

		letra++;
	}
}
/*
int main(void)
{
	ft_print_alphabet();
}*
