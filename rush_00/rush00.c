#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void rush(int x, int y)// x = colone ; y = ligne
{
	int	i;// index of ligne
	int 	j;// index of colone
	
	if (x <= 0 || y <= 0)
		return ;
	i = 1;
	while (i <= y)
	{
		j = 1;
		while (j <= x)
		{
			if ((i == 1 && j == 1) || (i == 1 && j == x)
				|| (i == y && j == 1) || (i == y && j == x))
				ft_putchar('o');
			else if ((i == 1 || i == y) && ( j > 1 && j <= x))
				ft_putchar('-');
			else if ((j == 1 || j == x) && (i > 1 && i < y))
				ft_putchar('|');
			else
				ft_putchar(' ');
			j++;
		}
		ft_putchar('\n');
		i++;
	}
}
int main()
{
	rush(5,3);
	return 0;
}
