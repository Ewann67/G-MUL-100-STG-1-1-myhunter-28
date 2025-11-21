/*
** EPITECH PROJECT, 2025
** create_ennemies
** File description:
** create_ennemies function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"
#include <stdlib.h>

void init_enemy(struct ennemy_s *enemy, float y, int index)
{
    enemy->move = sfClock_create();
    enemy->animation = sfClock_create();
    enemy->start_timer = sfClock_create();
    enemy->have_started = 0;
    enemy->cmpt_before_hitbox = 0;
    enemy->sprite = texture_create(
        "image/element/G-MUL-100_Bootstrap_my_hunter_spritesheet.png");
    enemy->pos.x = y;
    enemy->pos.y = 850.f;
    enemy->direction_x = 3.f;
    enemy->direction_y = -3.f;
    enemy->delay_start = index * 1.5;
    enemy->frame = 0;
    enemy->is_alive = 1;
}

struct ennemy_s **create_ennemies(struct ennemy_s **ennemies, int nbr)
{
    float y = 0;

    ennemies = malloc(sizeof(struct ennemy_s *) * (nbr + 1));
    ennemies[nbr] = NULL;
    for (int i = 0; i < nbr; i++){
        y = (float)(rand() % 1850);
        ennemies[i] = malloc(sizeof(struct ennemy_s));
        init_enemy(ennemies[i], y, i);
    }
    return ennemies;
}
