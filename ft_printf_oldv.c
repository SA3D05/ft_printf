#include "ft_printf.h"


// this is my ft printf but the frst version without bonus in case i decide to push without bonus;

int ft_printf(const char *format, ...)
{
	va_list args;
	int i;
	int printed_chars;

	printed_chars = 0;
	va_start(args, format);
	i = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1] == '%')
		{
			put_char('%', &printed_chars);
			i += 2;
		}
		else if (format[i] == '%' && format[i + 1] && can_handel(format[i + 1]))
		{
			put_arg(format[i + 1], &args, &printed_chars);
			i += 2;
		}
		else
			put_char(format[i++], &printed_chars);
	}
	va_end(args);
	return printed_chars;
}
