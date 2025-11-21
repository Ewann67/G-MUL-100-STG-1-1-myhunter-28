/*
** EPITECH PROJECT, 2025
** destroy_all
** File description:
** destroy_all function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"
#include <stdlib.h>

void destroy_all(sfRenderWindow *window, struct ennemy_s **ennemies)
{
    for (int i = 0; ennemies[i] != NULL; i++) {
        sfSprite_destroy(ennemies[i]->sprite);
        sfClock_destroy(ennemies[i]->move);
        sfClock_destroy(ennemies[i]->animation);
        sfClock_destroy(ennemies[i]->start_timer);
        free(ennemies[i]);
    }
    free(ennemies);
    sfRenderWindow_destroy(window);
}
