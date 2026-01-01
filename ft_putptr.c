#include "ft_printf.h"

void	ft_putptr(void *ptr, size_t *counter)
{
	unsigned long	addr;

	if (!ptr)
	{
		write(1, "(nil)", 5);
		(*counter) += 5;
		return ;
	}
	addr = (unsigned long)ptr;
	write(1, "0x", 2);
	(*counter) += 2;
	ft_puthex(addr, counter, "0123456789abcdef");
}
