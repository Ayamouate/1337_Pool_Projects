/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 11:46:09 by aymouate          #+#    #+#             */
/*   Updated: 2025/08/24 13:01:01 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	ft_base_valide(char *base)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	while (base[k])
		k++;
	if (k < 2)
		return (0);
	while (base[i])
	{
		if (base[i] == '-' || base[i] == '+')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			else
				j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		base_len;
	long	nb;

	base_len = 0;
	nb = (long) nbr;
	while (base[base_len])
		base_len++;
	if (ft_base_valide(base))
	{
		if (nbr < 0)
		{
			ft_putchar('-');
			nb = (long)(-nb);
		}
		if (nb >= base_len)
			ft_putnbr_base(nb / base_len, base);
		ft_putchar(base[nb % base_len]);
	}
}
/*int main()
{
	char base[] = "--01";
	ft_putnbr_base(-2147483648,base);
}*/
