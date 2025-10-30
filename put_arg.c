
#include "ft_printf.h"

void put_arg(char c, va_list *args, size_t *printed_chars)
{ // cspdiuxX
    if (c == 'c')
        put_char((char)va_arg(*args, int), printed_chars);
    else if (c == 's')
        put_str(va_arg(*args, char *), printed_chars);
    else if (c == 'p')
        handel_hex(va_arg(*args, void *), printed_chars);
    else if (c == 'd')
        put_nbr((int)va_arg(*args, int), printed_chars);
    else if (c == 'i')
        put_nbr((int)va_arg(*args, int), printed_chars);
    else if (c == 'u')
        put_nbr(va_arg(*args, unsigned int), printed_chars);
    else if (c == 'x')
        put_hex((unsigned int)va_arg(*args, int), "0123456789abcdef", printed_chars);
    else if (c == 'X')
        put_hex((unsigned int)va_arg(*args, int), "0123456789ABCDEF", printed_chars);
}