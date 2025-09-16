/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 16:31:06 by aymouate          #+#    #+#             */
/*   Updated: 2025/08/26 18:29:57 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	size;
	int	i;

	size = max - min;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = (int *)malloc(sizeof(int) * size);
	if (*range == NULL)
		return (-1);
	i = 0;
	while (i < size)
	{
		*(*range + i) = min;
		min++;
		i++;
	}
	return (size);
}
/*int main()
{
	int *tab;
	int r = ft_ultimate_range(&tab,3, 11);
	printf("%d\n",r);
	for(int i = 0; i < r; i++)
		printf("%d",*(tab + i));
}*/
