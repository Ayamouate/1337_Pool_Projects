/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 18:03:02 by aymouate          #+#    #+#             */
/*   Updated: 2025/09/03 18:56:36 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	asc;
	int	des;

	i = 0;
	asc = 1;
	des = 1;
	while (i < length - 1)
	{
		if (f(tab[i], tab[i + 1]) > 0)
			asc = 0;
		if (f(tab[i], tab[i + 1]) < 0)
			des = 0;
		i++;
	}
	return (asc || des);
}
/*int	ft_strcmp(int a, int b)
{
	return (a - b);
}
#include<stdio.h>
int main()
{
	int tab1[] = {1, 2, 3, 4};
	printf("%d\n", ft_is_sort(tab1, 4, &ft_strcmp));
}*/
