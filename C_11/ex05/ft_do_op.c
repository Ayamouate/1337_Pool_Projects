/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_do_op.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymouate <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 19:00:45 by aymouate          #+#    #+#             */
/*   Updated: 2025/09/03 21:36:10 by aymouate         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	add(int a, int b);
int	sub(int a, int b);
int	mul(int a, int b);
int	divide(int a, int b);
int	mod(int a, int b);

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	unsigned int	n;

	if (nb < 0)
	{
		ft_putchar('-');
		n = (unsigned int)(-nb);
	}
	else
		n = (unsigned int) nb;
	if (n >= 10)
		ft_putnbr(n / 10);
	ft_putchar((n % 10) + '0');
}

int	ft_atoi(char *str)
{
	int	i;
	int	result;
	int	signe;

	i = 0;
	signe = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			signe = -signe;
		i++;
	}
	while (str[i] && str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * signe);
}

int	ft_do_op(int a, int b, char *arg)
{
	int		(*ops[5])(int, int);
	char	*op;
	int		i;

	ops[0] = add;
	ops[1] = sub;
	ops[2] = mul;
	ops[3] = divide;
	ops[4] = mod;
	op = "+-*/%";
	i = 0;
	while (i < 5 && op[i] != arg[0])
		i++;
	if (i == 5 || arg[1] != '\0')
		return (write(1, "0\n", 2), 0);
	if (arg[0] == '/' && b == 0)
		return (write(1, "Stop : division by zero\n", 24), 0);
	if (arg[0] == '%' && b == 0)
		return (write(1, "Stop : modulo by zero\n", 22), 0);
	ft_putnbr(ops[i](a, b));
	write(1, "\n", 1);
	return (0);
}

int	main(int argc, char **argv)
{
	int (a), (b);
	if (argc == 4)
	{
		a = ft_atoi(argv[1]);
		b = ft_atoi(argv[3]);
		ft_do_op(a, b, argv[2]);
	}
	return (0);
}
