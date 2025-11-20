/*
** EPITECH PROJECT, 2025
** move_sprite
** File description:
** move_sprite function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void move_sprite(sfRenderWindow *windows, struct ennemy_s **ennemies, int nbr)
{
    double seconds;
    sfVector2u win = sfRenderWindow_getSize(windows);

    for (int i = 0; i < nbr; i++){
        seconds = my_time_get_seconds(ennemies[i]->move);
        if (seconds > 0.01) {
            ennemies[i]->pos.x += ennemies[i]->direction;
            sfClock_restart(ennemies[i]->move);
        }
        sfSprite_setPosition(ennemies[i]->sprite, ennemies[i]->pos);
        ennemies[i]->rect = sfSprite_getGlobalBounds(ennemies[i]->sprite);
        if (hitbox_check(&ennemies[i]->rect, &win)) {
            ennemies[i]->direction = -ennemies[i]->direction;
            sfSprite_scale(ennemies[i]->sprite, (sfVector2f){-1, 1});
        }
    }
}
