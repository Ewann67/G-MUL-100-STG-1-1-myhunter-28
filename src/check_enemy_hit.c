/*
** EPITECH PROJECT, 2025
** check_enemy_hit
** File description:
** check_enemy_hit function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void check_enemy_hit(struct ennemy_s **ennemies, int nbr, sfVector2i *mouse)
{
    for (int i = 0; i < nbr; i++) {
        if (ennemies[i]->is_alive &&
            sfFloatRect_contains(&ennemies[i]->rect, mouse->x, mouse->y)) {
            ennemies[i]->is_alive = 0;
            ennemies[i]->pos.x = -200.f;
        }
    }
}
