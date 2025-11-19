/*
** EPITECH PROJECT, 2025
** my_time_get_seconds
** File description:
** my_time_get_seconds function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

double my_time_get_seconds(sfClock *clock)
{
    sfTime time = sfClock_getElapsedTime(clock);

    return time.microseconds / 1000000.0;
}
