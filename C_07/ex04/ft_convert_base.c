/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 14:20:36 by aymouate          #+#    #+#             */
/*   Updated: 2025/08/30 10:47:32 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include <unistd.h>

int	ft_atoi_base(char *str, char *base);
int	ft_putnbr_base(int nbr, char *base, char *buf);
int	ft_strlen(char *str);
int	ft_valide(char *base);

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	char	*output;
	int		n;
	int		len;
	int		k;
	char	buf[65];

	if (!nbr || !(ft_valide(base_from)) || !(ft_valide(base_to)))
		return (0);
	n = ft_atoi_base(nbr, base_from);
	len = ft_putnbr_base(n, base_to, buf);
	output = (char *)malloc(len + 1);
	k = 0;
	while (k < len)
	{
		output[k] = buf[k];
		k++;
	}
	output[len] = '\0';
	return (output);
}

int	ft_valide(char *base)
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
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_swap_char(char *x, char *y)
{
	char	tmp;

	tmp = *x;
	*x = *y;
	*y = tmp;
}

int	ft_putnbr_base(int nbr, char *base, char *buf)
{
	long	nb;
	int		i;
	int		j;
	int		k;

	nb = nbr;
	i = 0;
	if (nbr < 0)
	{
		buf[i++] = '-';
		nb = -nb;
	}
	if (nb == 0)
		buf[i++] = base[0];
	while (nb > 0)
	{
		buf[i++] = base[nb % ft_strlen(base)];
		nb /= ft_strlen(base);
	}
	buf[i] = '\0';
	j = (buf[0] == '-') * 1;
	k = i - 1;
	while (j < k)
		ft_swap_char(&buf[j++], &buf[k--]);
	return (ft_strlen(buf));
}
/*#include <stdio.h>
int main(void)
{
    char *res;

    // 1. Decimal → Binary (Base 2)
    res = ft_convert_base("42", "0123456789", "01");
    printf("42 dec → bin = %s (expect 101010)\n", res);
    free(res);
    return 0;
}*/
