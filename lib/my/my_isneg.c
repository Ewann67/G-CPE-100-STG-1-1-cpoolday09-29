/*
** EPITECH PROJECT, 2025
** task04
** File description:
** task04
*/

#include <unistd.h>
#include "../../include/my.h"

int my_isneg(int n)
{
    if (n >= 0)
        my_putchar4('P');
    else
        my_putchar4('N');
    return (0);
}
