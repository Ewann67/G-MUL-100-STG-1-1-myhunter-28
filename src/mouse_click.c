/*
** EPITECH PROJECT, 2025
** mouse_click
** File description:
** mouse_click function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void mouse_click(sfRenderWindow *windows,
    struct ennemy_s **ennemies, struct starting *pack, sfEvent *event)
{
    sfVector2i mouse = sfMouse_getPositionRenderWindow(windows);

    if (event->type == sfEvtMouseButtonPressed) {
        pack->nbr_of_clicks += 1;
        check_enemy_hit(ennemies, pack->nbr_ennemies, &mouse);
    }
}
