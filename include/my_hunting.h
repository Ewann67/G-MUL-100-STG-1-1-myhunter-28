/*
** EPITECH PROJECT, 2025
** my_setting_up.h
** File description:
** Header for setting_up functions
*/

#include <SFML/Audio.h>
#include <SFML/Graphics.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/Rect.h>
#include <SFML/Graphics/Types.h>
#include <SFML/Graphics/PrimitiveType.h>
#include <SFML/Graphics/RenderStates.h>
#include <SFML/Graphics/Vertex.h>
#include <SFML/Window/Event.h>
#include <SFML/Window/VideoMode.h>
#include <SFML/Window/WindowHandle.h>
#include <SFML/Window/Window.h>
#include <SFML/System/Vector2.h>
#include <stddef.h>

#ifndef MY_HUNTING_H
    #define MY_HUNTING_H
struct ennemy_s {
    sfClock *move;
    sfClock *animation;
    sfSprite *sprite;
    sfVector2f pos;
    int is_alive;
};
void get_click_position(sfRenderWindow *window,
    sfEvent event);
sfRenderWindow *create_window(int x, int y, int bpp);
int event_check(sfRenderWindow *window);
sfSprite *texture_create(char *path);
double my_time_get_seconds(sfClock *clock);
void put_sprite(sfRenderWindow *window,
    sfSprite *sprite, int x);
void animate_rect(sfRenderWindow *window, int *x,
    struct ennemy_s **ennemies, int nbr);
#endif
