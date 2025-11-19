/*
** EPITECH PROJECT, 2025
** create_window
** File description:
** create_window function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

sfRenderWindow *create_window(int x, int y, int bpp)
{
    sfVideoMode mode = (sfVideoMode){x, y, bpp};
    sfRenderWindow *window = sfRenderWindow_create(mode, "My_hunter",
        sfResize | sfClose, NULL);

    return window;
}
