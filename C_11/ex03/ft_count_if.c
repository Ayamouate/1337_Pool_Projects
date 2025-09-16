/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 16:24:38 by aymouate          #+#    #+#             */
/*   Updated: 2025/09/04 00:06:42 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int length, int (*f)(char*))
{
	int	i;
	int	cmp;

	i = 0;
	cmp = 0;
	while (tab[i] && i < length)
	{
		if (f(tab[i]) != 0)
			cmp++;
		i++;
	}
	return (cmp);
}
int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
#include<stdio.h>
int main(int argc, char **av)
{
	printf("%d\n",ft_count_if(av+1, argc-1, &ft_strlen));
}
