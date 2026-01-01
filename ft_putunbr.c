#include "ft_printf.h"

void	ft_putunbr(unsigned int nb, size_t *counter)
{
	if (nb >= 10)
		ft_putunbr(nb / 10, counter);
	ft_putchar((nb % 10) + '0', counter);
}
