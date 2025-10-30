#include "ft_printf.h"

void put_nbr(long nbr, size_t *printed_chars)
{
    if (nbr == 0)
    {
        put_char('0', printed_chars);
        return;
    }
    if (nbr < 0)
    {
        put_char('-', printed_chars);
        nbr *= -1;
    }
    if (nbr >= 10)
        put_nbr(nbr / 10, printed_chars);
    put_char((nbr % 10) + '0', printed_chars);
}