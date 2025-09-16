/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 10:56:55 by aymouate          #+#    #+#             */
/*   Updated: 2025/08/30 15:43:35 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	char	*str;
	int		srclen;
	int		i;

	srclen = 0;
	while (src[srclen])
		srclen++;
	str = (char *) malloc(sizeof(char) * (srclen + 1));
	if (!str)
		return (0);
	i = 0;
	while (src[i])
	{
		str[i] = src[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
/*#include<stdio.h>
int main()
{
	char src[] = "aya lily";
	char *str = ft_strdup(src);
	for(int i = 0; i < 8; i++)
		printf("%c",str[i]);
}*/
