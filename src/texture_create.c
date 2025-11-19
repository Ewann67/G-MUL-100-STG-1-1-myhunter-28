/*
** EPITECH PROJECT, 2025
** texture_create
** File description:
** texture_create function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

sfSprite *texture_create(char *path)
{
    sfTexture *texture = sfTexture_createFromFile(path, NULL);
    sfSprite *sprite = sfSprite_create();

    sfSprite_setTexture(sprite, texture, sfTrue);
    return sprite;
}
