#include "ft_printf.h"

int ft_printf(const char *format, ...)
{
	va_list	args;
	size_t	i;
	size_t	printed_chars;

	printed_chars = 0;
	va_start(args, format);
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
            if (format[i] == '%')
				skip_double_persent(&i, &printed_chars);
			else if (!parser(format, &i, &args, &printed_chars))
				return -1;
		}
		else
			ft_putchar(format[i++], &printed_chars);
	}
	va_end(args);
	return printed_chars;
}
