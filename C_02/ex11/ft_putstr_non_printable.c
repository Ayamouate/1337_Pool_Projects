/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:36:17 by aymouate          #+#    #+#             */
/*   Updated: 2025/08/20 10:45:47 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_hexa(char a)
{
	unsigned char	div;
	unsigned char	mod;

	div = (unsigned char) a / 16;
	mod = (unsigned char) a % 16;
	if (div <= 9)
		ft_putchar(div + '0');
	else
		ft_putchar(div + 87);
	if (mod <= 9)
		ft_putchar(mod + '0');
	else
		ft_putchar(mod + 87);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((unsigned char)str[i] < 32 || (unsigned char)str[i] > 126)
		{
			ft_putchar('\\');
			ft_hexa(str[i]);
		}
		else
			ft_putchar(str[i]);
		i++;
	}
}
