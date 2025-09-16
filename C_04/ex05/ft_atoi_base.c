/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:14:49 by aymouate          #+#    #+#             */
/*   Updated: 2025/08/24 10:31:32 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

int	ft_base_valide(char *base)
{
	int	i;
	int	j;

	if (!base || ft_strlen(base) < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == '-' || base[i] == '+' || base[i] == ' '
			|| (base[i] >= 9 && base[i] <= 13))
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base [j])
				return (0);
			else
				j++;
		}
		i++;
	}
	return (1);
}

int	ft_get_index(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i] && (ft_strlen(base) >= 2))
	{
		if (c == base[i])
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	result;
	int	signe;

	result = 0;
	signe = 1;
	i = 0 ;
	if (!ft_base_valide(base))
		return (0);
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			signe = -signe;
		i++;
	}
	while (str[i] || ft_get_index(str[i], base) != -1)
	{
		if (ft_get_index(str[i], base) == -1)
			return (result * signe);
		result = result * ft_strlen(base) + ft_get_index(str[i], base);
		i++;
	}
	return (result * signe);
}
/*#include<stdio.h>
int main()
{
	char bas[] = "01234556789abcdef";
	char str[] = "  --7*f/";
	printf("%d",ft_atoi_base(str,bas));
}*/
