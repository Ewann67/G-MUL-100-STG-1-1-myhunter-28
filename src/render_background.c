/*
** EPITECH PROJECT, 2025
** render_background
** File description:
** render_background function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void render_background(sfRenderWindow *window, sfSprite *bg_sprite)
{
    sfRenderWindow_clear(window, sfBlack);
    sfRenderWindow_setFramerateLimit(window, 60);
    sfRenderWindow_drawSprite(window, bg_sprite, NULL);
}
