/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 11:46:09 by aymouate          #+#    #+#             */
/*   Updated: 2025/08/31 14:18:29 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_stock_str.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *str)
{
	char	*sst;
	int		len;
	int		i;

	len = ft_strlen(str);
	sst = (char *)malloc(sizeof(char) * (len + 1));
	if (!sst)
		return (0);
	i = 0;
	while (str[i])
	{
		sst[i] = str[i];
		i++;
	}
	sst[i] = '\0';
	return (sst);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	struct s_stock_str	*tab;
	int					i;

	tab = malloc(sizeof(struct s_stock_str) * (ac + 1));
	if (!tab)
		return (0);
	i = 0;
	while (i < ac)
	{
		tab[i].size = ft_strlen(av[i]);
		tab[i].str = av[i];
		tab[i].copy = ft_strdup(av[i]);
		i++;
	}
	tab[i].size = 0;
	tab[i].str = 0;
	tab[i].copy = 0;
	return (tab);
}
/*#include<stdio.h>
int main(int ac, char **av)
{
    struct s_stock_str *tab;
    int i;

    tab = ft_strs_to_tab(ac, av);
    i = 0;
    while (i < ac)
    {
        printf("Arg %d:\n", i);
        printf("  size: %d\n", tab[i].size);
        printf("  str : %s\n", tab[i].str);
        printf("  copy: %s\n", tab[i].copy);
        i++;
    }
    return (0);
}*/
