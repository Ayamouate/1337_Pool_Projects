/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 15:59:43 by aymouate          #+#    #+#             */
/*   Updated: 2025/08/28 11:01:32 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_size(int size, char **strs, char *sep)
{
	int	i;
	int	cmp;
	int	j;

	cmp = 0;
	i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			j++;
			cmp++;
		}
		i++;
	}
	i = 0;
	while (sep[i])
		i++;
	return ((size - 1) * i + cmp);
}

void	ft_concatenate(int size, char **strs, char *sep, char *result)
{
	int	i;
	int	j;
	int	c;

	i = 0;
	c = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			result[c] = strs[i][j];
			j++;
			c++;
		}
		j = 0;
		while (sep[j] && i < size - 1)
		{
			result[c] = sep[j];
			c++;
			j++;
		}
		i++;
	}
	result[c] = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result;

	if (size == 0)
	{
		result = (char *)malloc(sizeof(char));
		result[0] = '\0';
		return (result);
	}
	result = (char *)malloc(sizeof(char) * (ft_size(size, strs, sep) + 1));
	if (!result)
		return (0);
	ft_concatenate(size, strs, sep, result);
	return (result);
}
/*#include<stdio.h>
int main()
{
	char *str[] = {"hello","aya","mouate"};
	char *sep = "--";
	char *res = ft_strjoin(0,str,sep);
	printf("%s",res);
}*/
