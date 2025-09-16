/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_any.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 14:08:23 by aymouate          #+#    #+#             */
/*   Updated: 2025/09/03 16:23:36 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_any(char **tab, int (*f)(char*))
{
	int	i;

	i = 0;
	while (tab[i])
	{
		if (f(tab[i]) == 1)
			return (1);
		i++;
	}
	return (0);
}
/*int ft_exist(char *str)
{
    return (str && str[0] != '\0');
}
#include<stdio.h>
int main()
{
	char *tab[]= {"yr","","",NULL};
	printf("%d",ft_any(tab, &ft_exist));
}*/
