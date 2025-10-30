#include "ft_printf.h"

// printf new version
// 	   |
 // "|%5d|\n"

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
				skip_doble_persent(&i, &printed_chars);
            
			else if (!after_persent(format, &i, &args, &printed_chars))
				return -1;
		}
		else
			put_char(format[i++], &printed_chars);
	}
	va_end(args);
	return printed_chars;
}
