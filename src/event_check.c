/*
** EPITECH PROJECT, 2025
** event_check
** File description:
** event_check function
*/

#include "../include/my_hunting.h"
#include "../include/my.h"

int event_check(sfRenderWindow *window)
{
    sfEvent event;

    while (sfRenderWindow_pollEvent(window, &event)) {
        if (event.type == sfEvtClosed)
            return 1;
        get_click_position(window, event);
    }
    return 0;
}
