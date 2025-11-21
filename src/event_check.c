/*
** EPITECH PROJECT, 2025
** event_check
** File description:
** event_check function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

int event_check(sfRenderWindow *window, sfEvent *event,
    struct ennemy_s **ennemies, struct starting *pack)
{
    while (sfRenderWindow_pollEvent(window, event)) {
        mouse_click(window, ennemies, pack, event);
        if (event->type == sfEvtClosed)
            return 1;
    }
    return 0;
}
