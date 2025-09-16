/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_advanced_sort_string_tab.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 22:16:57 by aymouate          #+#    #+#             */
/*   Updated: 2025/09/03 22:24:42 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_advanced_sort_string_tab(char **tab, int (*cmp)(char *, char *))
{
	int		i;
	int		j;
	char	*swp;

	i = 0;
	while (tab[i])
	{
		j = i + 1;
		while (tab[j])
		{
			if (cmp(tab[i], tab[j]) > 0)
			{
				swp = tab[i];
				tab[i] = tab[j];
				tab[j] = swp;
			}
			j++;
		}
		i++;
	}
}
/*int     ft_strcmp(char *s1, char *s2)
{
        int     i;

        i = 0;
        while (s1[i] && s1[i] == s2[i])
                i++;
        return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
#include <stdio.h>
int main()
{
        char *tab[] = {"banana","apple","pear","orange","grape",NULL};
        int i = 0;
        ft_advanced_sort_string_tab(tab, &ft_strcmp);
        printf("After sorting:\n");
        while (tab[i])
        {
                printf("%s\n", tab[i]);
                i++;
        }
        return (0);
}*/
