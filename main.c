
#include <stdio.h>
#include <limits.h>
#include <string.h>
// #include <fcntl.h>

#include "ft_printf.h"

int main(void)
{
    // char c = 'A';
    // char *s = "Hello";
    // char *null_str = NULL;
    int d = 42;
    int neg = 1234;
    // unsigned int u = 300;
    // void *p = &d;
 
    printf("or:|%-+10.11d|\n", neg);
ft_printf ("ft:|%-+10.11d|\n", neg);
    printf("|%.00d|\n", 0);
    ft_printf("|%.00d|\n", 0);
    printf("|%d|\n", neg);
    ft_printf("|%d|\n", neg);
    printf("|%-d|\n", neg);
    ft_printf("|%-d|\n", neg);
    printf("|%d|\n", 0);
    ft_printf("|%d|\n", 0);

    // printf("==== CHAR ====\n");
    // printf("|%c|\n", c);
    // printf("|%5c|\n", c);
    // printf("|%-5c|\n", c);
    // printf("|%05c|\n", c);

    // printf("==== STRING ====\n");
    // printf("|%s|\n", s);
    // printf("|%10s|\n", s);
    // printf("|%-10s|\n", s);
    // printf("|%.3s|\n", s);
    // printf("|%10.3s|\n", s);
    // printf("|%-10.3s|\n", s);
    // printf("|%s|\n", null_str);

    // printf("==== INT / DECIMAL ====\n");
    printf("|%d|\n", d);
    ft_printf("|%d|\n", d);
    printf("|%5d|\n", d);
    ft_printf("|%5d|\n", d);
    printf("|%-5d|\n", d);
    ft_printf("|%-5d|\n", d);
    printf("|%05d|\n", d);
    ft_printf("|%05d|\n", d);
    printf("|%.3d|\n", d);
    ft_printf("|%.3d|\n", d);
    printf("|%5.3d|\n", d);
    ft_printf("|%5.3d|\n", d);
    printf("|%-5.3d|\n", d);
    ft_printf("|%-5.3d|\n", d);
    printf("|%+5d|\n", d);
    ft_printf("|%+5d|\n", d);
    printf("|% d|\n", d);
    ft_printf("|% d|\n", d);
    printf("|%+05d|\n", d);
    ft_printf("|%+05d|\n", d);
    printf("|%-+5d|\n", d);
    ft_printf("|%-+5d|\n", d);
    printf("|%.0d|\n", 0);
    ft_printf("|%.0d|\n", 0);
    printf("|%5.0d|\n", 0);
    ft_printf("|%5.0d|\n", 0);
    printf("|%d|\n", neg);
    ft_printf("|%d|\n", neg);
    printf("|%+d|\n", neg);
    ft_printf("|%+d|\n", neg);
    printf("|% d|\n", neg);
    ft_printf("|% d|\n", neg);

    // printf("==== UNSIGNED ====\n");
    // printf("|%u|\n", u);
    // printf("|%5u|\n", u);
    // printf("|%-5u|\n", u);
    // printf("|%05u|\n", u);
    // printf("|%.3u|\n", u);
    // printf("|%5.3u|\n", u);
    // printf("|%-5.3u|\n", u);

    // printf("==== HEX ====\n");
    // printf("|%x|\n", d);
    // printf("|%X|\n", d);
    // printf("|%8x|\n", d);
    // printf("|%-8x|\n", d);
    // printf("|%08x|\n", d);
    // printf("|%.4x|\n", d);
    // printf("|%8.4x|\n", d);
    // printf("|%-8.4x|\n", d);
    // printf("|%#x|\n", d);
    // printf("|%#X|\n", d);
    // printf("|%#8x|\n", d);
    // printf("|%#08x|\n", d);
    // printf("|%#-8x|\n", d);

    // printf("==== POINTER ====\n");
    // printf("|%p|\n", p);
    // printf("|%20p|\n", p);
    // printf("|%-20p|\n", p);
    // printf("|%.10p|\n", p);

    // printf("==== PERCENT ====\n");
    // printf("|%%|\n");
    // printf("|%5%|\n");
    // printf("|%-5%|\n");

    return 0;
}
