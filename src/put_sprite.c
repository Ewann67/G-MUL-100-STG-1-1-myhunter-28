/*
** EPITECH PROJECT, 2025
** put_sprite
** File description:
** put_sprite function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void put_sprite(sfRenderWindow *window, sfSprite *sprite, int x)
{
    sfIntRect rect = (sfIntRect){x, 0, 110, 110};

    sfSprite_setTextureRect(sprite, rect);
    sfRenderWindow_drawSprite(window, sprite, NULL);
}
