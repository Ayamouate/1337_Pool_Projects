/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 13:41:34 by aymouate          #+#    #+#             */
/*   Updated: 2025/09/03 14:06:39 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		tab[i] = f(tab[i]);
		i++;
	}
	return (tab);
}
/*#include<stdio.h>
int	ft_inc(int x)
{
	x = x + 1;
	return (x);
}
int main()
{
	int tab[] = {3,4,5,6};
	int *arr;
	arr = ft_map(tab, 4, &ft_inc);
	for(int i = 0; i < 4; i++)
		printf("%d",arr[i]);
}*/
