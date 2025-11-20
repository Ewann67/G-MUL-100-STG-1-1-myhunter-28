/*
** EPITECH PROJECT, 2025
** mouse_click
** File description:
** mouse_click function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

void mouse_click(sfRenderWindow *windows,
    struct ennemy_s **ennemies, int nbr, sfEvent *event)
{
    sfVector2i mouse = sfMouse_getPositionRenderWindow(windows);

    if (event->type == sfEvtMouseButtonPressed) {
        check_enemy_hit(ennemies, nbr, &mouse);
    }
}
