/*
** EPITECH PROJECT, 2025
** get_click_position
** File description:
** get_click_position function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void get_click_position(sfRenderWindow *window, sfEvent event)
{
    if (event.type == sfEvtMouseButtonPressed)
        my_printf("Mouse x=%d y=%d\n",
            sfMouse_getPositionRenderWindow(window).x,
            sfMouse_getPositionRenderWindow(window).y);
}
