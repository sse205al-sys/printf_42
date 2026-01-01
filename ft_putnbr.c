#include "ft_printf.h"

void	ft_putnbr(int n, size_t *counter)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		ft_putchar('-', counter);
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr(nb / 10, counter);
	ft_putchar((nb % 10) + '0', counter);
}
