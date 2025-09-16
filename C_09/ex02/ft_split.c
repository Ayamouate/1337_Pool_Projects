/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 18:04:08 by aymouate          #+#    #+#             */
/*   Updated: 2025/09/01 18:39:15 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_is_sep(char x, char *sep)
{
	int	i;

	i = 0;
	while (sep[i])
	{
		if (x == sep[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_word_count(char *str, char*sep)
{
	int	i;
	int	count;
	int	word;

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
	char	**tab;
	int		idx;
	int		w;
	int		i;

	idx = 0;
	w = ft_word_count(str, charset);
	i = 0;
	tab = (char **)malloc(sizeof(char *) * (w + 1));
	if (!tab)
		return (0);
	tab[w] = 0;
	while (i < w)
	{
		tab[i] = ft_strdup(str, &idx, charset);
		i++;
	}
	return (tab);
}
