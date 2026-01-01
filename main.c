#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

int main()
{
	int		num = 42;
	void	*ptr = &num;
	int		len1;
	int		len2;
	
	printf("char (%c) using stander printf", 's');
	printf("\n");
	ft_printf("char (%c) using ft_printf", 's');
	printf("\n\n");

	printf("string (%s) using stander printf", "seba alawneh");
	printf("\n");
	ft_printf("string (%s) using ft_printf", "seba alawneh");
	printf("\n\n");

	printf("pointer (%p) using stander printf", ptr);
	printf("\n");
	ft_printf("pointer (%p) using ft_printf", ptr);
	printf("\n");
	printf("null ptr (%p) using stander printf", NULL);
	printf("\n");
	ft_printf("null ptr (%p) using ft_printf", NULL);
	printf("\n\n");

	printf("decimal (%d) using stander printf", 123456);
	printf("\n");
	ft_printf("decimal (%d) using ft_printf", 123456);
	printf("\n");
	printf("negative (%i) using stander printf", -123456);
	printf("\n");
	ft_printf("negative (%i) using ft_printf", -123456);
	printf("\n\n");

	printf("unsigned (%u) using stander printf", 4294967295u);
	printf("\n");
	ft_printf("unsigned (%u) using ft_printf", 4294967295u);
	printf("\n\n");

	printf("hex lower (%x) using stander printf", 255);
	printf("\n");
	ft_printf("hex lower (%x) using ft_printf", 255);
	printf("\n");
	printf("hex upper (%X) using stander printf", 255);
	printf("\n");
	ft_printf("hex upper (%X) using ft_printf", 255);
	printf("\n\n");

	printf("percent (%%) using stander printf");
	printf("\n");
	ft_printf("percent (%%) using ft_printf");
	printf("\n\n");

	len1 = printf("Test Length");
	printf("\n");
	len2 = ft_printf("Test Length");
	printf("\n");
	printf("Standard return: %d | My return: %d\n", len1, len2); 
    
    return (0);
}
