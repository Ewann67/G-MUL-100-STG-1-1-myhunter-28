/*
** EPITECH PROJECT, 2025
** move_rect
** File description:
** move_rect function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void update_animation_frame(int *x, struct ennemy_s *enemy)
{
    *x += 110;
    sfClock_restart(enemy->animation);
    if (*x >= 330)
        *x = 0;
}

void animate_rect(sfRenderWindow *window,
    int *x, struct ennemy_s **ennemies, int nbr)
{
    double seconds;

    for (int i = 0; i < nbr; i++) {
        seconds = my_time_get_seconds(ennemies[i]->animation);
        put_sprite(window, ennemies[i]->sprite, *x);
        if (seconds > 0.2) {
            update_animation_frame(x, ennemies[i]);
            put_sprite(window, ennemies[i]->sprite, *x);
        }
    }
}
