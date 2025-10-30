
#include "ft_printf.h"

void handel_hex(void *ptr, size_t *printed_chars)
{
    if (!ptr)
    {
        put_str("(nil)", printed_chars);
        return;
    }
    put_str("0x", printed_chars);
    put_hex((unsigned long)ptr, "0123456789abcdef", printed_chars);
}

void put_hex(unsigned long nb, char *hex, size_t *printed_chars)
{
    char c;

    if (nb > 15)
        put_hex(nb / 16, hex, printed_chars);
    c = hex[nb % 16];
    put_char(c, printed_chars);
}
