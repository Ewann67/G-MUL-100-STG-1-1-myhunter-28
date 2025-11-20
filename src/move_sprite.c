/*
** EPITECH PROJECT, 2025
** move_sprite
** File description:
** move_sprite function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void start_enemy_movement(struct ennemy_s **enemy, int i)
{
    double start_seconds = my_time_get_seconds(enemy[i]->start_timer);

    if (start_seconds > enemy[i]->delay_start) {
        enemy[i]->have_started = 1;
    }
}

void check_enemies_start(struct ennemy_s **ennemies, struct starting *pack)
{
    for (int i = 0; i < pack->nbr_ennemies; i++) {
        if (!ennemies[i]->have_started) {
            start_enemy_movement(ennemies, i);
        }
    }
}

void move_sprite(sfRenderWindow *windows,
    struct ennemy_s **ennemies, struct starting *pack)
{
    double seconds;
    sfVector2u win = sfRenderWindow_getSize(windows);

    check_enemies_start(ennemies, pack);
    for (int i = 0; i < pack->nbr_ennemies && ennemies[i]->have_started; i++){
        ennemies[i]->cmpt_before_hitbox += 1;
        seconds = my_time_get_seconds(ennemies[i]->move);
        if (seconds > 0.01) {
            ennemies[i]->pos.x += ennemies[i]->direction_x;
            ennemies[i]->pos.y += ennemies[i]->direction_y;
            sfClock_restart(ennemies[i]->move);
        }
        sfSprite_setPosition(ennemies[i]->sprite, ennemies[i]->pos);
        ennemies[i]->rect = sfSprite_getGlobalBounds(ennemies[i]->sprite);
        if (ennemies[i]->cmpt_before_hitbox > pack->nbr_ennemies * 8)
            hitbox_check(ennemies, &win, i);
    }
    animate_rect(pack->windows, NULL, ennemies, pack->nbr_ennemies);
}
