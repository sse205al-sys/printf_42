#include "ft_printf.h"

void	ft_puthex(unsigned long n, size_t *counter, char *base)
{
	if (n >= 16)
		ft_puthex(n / 16, counter, base);
	ft_putchar(base[n % 16], counter);
}
