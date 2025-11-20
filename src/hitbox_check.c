/*
** EPITECH PROJECT, 2025
** hitbox_check
** File description:
** hitbox_check function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

int hitbox_check(struct ennemy_s **ennemies, sfVector2u *win, int i)
{
    if (ennemies[i]->rect.left < 0 ||
        ennemies[i]->rect.left + ennemies[i]->rect.width > win->x) {
        ennemies[i]->direction_x = -ennemies[i]->direction_x;
        sfSprite_scale(ennemies[i]->sprite, (sfVector2f){-1, 1});
    }
    if (ennemies[i]->rect.top < 0 ||
        ennemies[i]->rect.top + ennemies[i]->rect.height > win->y) {
        ennemies[i]->direction_y = -ennemies[i]->direction_y;
    }
    return 0;
}
