/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 10:49:49 by aymouate          #+#    #+#             */
/*   Updated: 2025/08/30 13:30:35 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_is_sep(char x, char *sepr)
{
	int	i;

	i = 0;
	while (sepr[i])
	{
		if (x == sepr[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_word_count(char *str, char *sep)
{
	int	i;
	int	word;
	int	count;

	word = 1;
	count = 0;
	i = 0;
	while (str[i])
	{
		if (!ft_is_sep(str[i], sep))
		{
			if (word == 1)
				count++;
			word = 0;
		}
		else
			word = 1;
		i++;
	}
	return (count);
}

char	*ft_strdup(char *str, int *idx, char *sep)
{
	char	*word;
	int		i;
	int		len;

	len = 0;
	i = *idx;
	while (ft_is_sep(str[i], sep))
		i++;
	*idx = i;
	while (str[i] && !ft_is_sep(str[i++], sep))
		len++;
	word = (char *)malloc(sizeof(char) * (len + 1));
	if (!word)
		return (0);
	word[len] = '\0';
	i = 0;
	while (str[*idx] && !ft_is_sep(str[*idx], sep))
	{
		word[i] = str[*idx];
		i++;
		(*idx)++;
	}
	return (word);
}

char	**ft_split(char *str, char *charset)
{
	char	**arr;
	int		i;
	int		w;
	int		idx;

	idx = 0;
	i = 0;
	w = ft_word_count(str, charset);
	arr = (char **)malloc(sizeof(char *) * (w + 1));
	if (!arr)
		return (0);
	arr[w] = 0;
	while (i < w)
	{
		arr[i] = ft_strdup(str, &idx, charset);
		i++;
	}
	return (arr);
}
/*#include<stdio.h>
int main()
{
	char str[] = "aya@#hiba@#radwa";
	char sep[] = "@#";
	char **out = ft_split(str, sep);
	for(int i = 0; i < 3; i++)
		printf("%s\n",out[i]);
}*/
