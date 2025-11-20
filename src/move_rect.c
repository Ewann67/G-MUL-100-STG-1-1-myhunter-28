/*
** EPITECH PROJECT, 2025
** move_rect
** File description:
** move_rect function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void update_animation_frame(struct ennemy_s *enemy)
{
    enemy->frame += 110;
    sfClock_restart(enemy->animation);
    if (enemy->frame >= 330)
        enemy->frame = 0;
}

void animate_rect(sfRenderWindow *window,
    int *x, struct ennemy_s **ennemies, int nbr)
{
    double seconds;

    for (int i = 0; i < nbr; i++) {
        seconds = my_time_get_seconds(ennemies[i]->animation);
        if (seconds > 0.3) {
            update_animation_frame(ennemies[i]);
        }
        if (ennemies[i]->have_started)
            put_sprite(window, ennemies[i]->sprite, ennemies[i]->frame);
    }
}
