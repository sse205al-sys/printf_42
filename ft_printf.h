#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stddef.h>

int		ft_printf(const char *str, ...);
void	ft_putchar(char c, size_t *counter);
void	ft_putstr(char *s, size_t *counter);
void	ft_putnbr(int n, size_t *counter);
void	ft_putunbr(unsigned int n, size_t *counter);
void	ft_puthex(unsigned long n, size_t *counter, char *base);
void	ft_putptr(void *ptr, size_t *counter);

#endif
