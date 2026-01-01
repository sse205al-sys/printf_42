#include "ft_printf.h"

static void	ft_format(char type, va_list args, size_t *counter)
{
	if (type == 'c')
		ft_putchar(va_arg(args, int), counter);
	else if (type == 's')
		ft_putstr(va_arg(args, char *), counter);
	else if (type == 'd' || type == 'i')
		ft_putnbr(va_arg(args, int), counter);
	else if (type == 'u')
		ft_putunbr(va_arg(args, unsigned int), counter);
	else if (type == 'x')
		ft_puthex(va_arg(args, unsigned int), counter, "0123456789abcdef");
	else if (type == 'X')
		ft_puthex(va_arg(args, unsigned int), counter, "0123456789ABCDEF");
	else if (type == 'p')
		ft_putptr(va_arg(args, void *), counter);
	else if (type == '%')
		ft_putchar('%', counter);
}
int	ft_printf(const char *str, ...)
{
	va_list	args;
	size_t	counter;

	if (!str)
		return (0);
	counter = 0;
	va_start(args, str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			ft_format(*str, args, &counter);
		}
		else
			ft_putchar(*str, &counter);
		if (*str)
			str++;
	}
	va_end(args);
	return ((int)counter);
}
