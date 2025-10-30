#include "ft_printf.h"

void put_str(char *str, size_t *printed_chars)
{
    size_t i;

    if (!str)
    {
        put_str("(null)", printed_chars);
        return;
    }
    i = 0;
    while (str[i])
    {
        put_char(str[i], printed_chars);
        i++;
    }
}