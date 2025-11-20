/*
** EPITECH PROJECT, 2025
** hitbox_check
** File description:
** hitbox_check function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

int hitbox_check(sfFloatRect *rect, sfVector2u *win)
{
    if (rect->left < 0 || rect->top < 0 ||
        rect->left + rect->width > win->x ||
        rect->top + rect->height > win->y) {
        return 1;
    }
    return 0;
}
