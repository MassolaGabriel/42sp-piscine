/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: geduardo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 21:50:10 by geduardo          #+#    #+#             */
/*   Updated: 2026/11/18 21:59:19 by geduardo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_print_reverse_alphabet(void)
{
        char letra = 'z';

        while(letra >= 'a')
        {
                write(1,&letra,1);

                letra--;
        }
}
/*int main(void)
{
        ft_print_reverse_alphabet();
        return(0);
}*/
