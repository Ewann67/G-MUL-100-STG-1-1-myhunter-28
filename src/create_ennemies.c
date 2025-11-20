/*
** EPITECH PROJECT, 2025
** create_ennemies
** File description:
** create_ennemies function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"
#include <stdlib.h>

struct ennemy_s **create_ennemies(struct ennemy_s **ennemies, int nbr)
{
    float y;

    ennemies = malloc(sizeof(struct ennemy_s *) * (nbr + 1));
    ennemies[nbr] = NULL;
    for (int i = 0; i < nbr; i++){
        y = (float)(rand() % 900);
        ennemies[i] = malloc(sizeof(struct ennemy_s));
        ennemies[i]->move = sfClock_create();
        ennemies[i]->animation = sfClock_create();
        ennemies[i]->sprite = texture_create(
            "image/element/G-MUL-100_Bootstrap_my_hunter_spritesheet.png");
        ennemies[i]->pos.x = 0.f;
        ennemies[i]->pos.y = y;
        ennemies[i]->direction = 2.f;
        ennemies[i]->frame = 0;
        ennemies[i]->is_alive = 1;
    }
    return ennemies;
}
