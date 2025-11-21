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
    sfClock *start_timer;
    sfSprite *sprite;
    sfFloatRect rect;
    sfVector2f scale;
    sfVector2f pos;
    double direction_x;
    double direction_y;
    double delay_start;
    int have_started;
    int cmpt_before_hitbox;
    int frame;
    int is_alive;
};
struct starting {
    int nbr_ennemies;
    int nbr_of_clicks;
    int sprite_start;
    sfRenderWindow *windows;
    sfSprite *bg_sprite;
    sfSprite *woods;
};
sfRenderWindow *create_window(int x, int y, int bpp);
int hitbox_check(struct ennemy_s **ennemies, sfVector2u *win, int i);
void check_enemy_hit(struct ennemy_s **ennemies, int nbr, sfVector2i *mouse);
void mouse_click(sfRenderWindow *windows,
    struct ennemy_s **ennemies, struct starting *pack, sfEvent *event);
int event_check(sfRenderWindow *window,
    sfEvent *event, struct ennemy_s **ennemies, struct starting *pack);
sfSprite *texture_create(char *path);
double my_time_get_seconds(sfClock *clock);
void put_sprite(sfRenderWindow *window,
    sfSprite *sprite, int x);
void animate_rect(sfRenderWindow *window, int *x,
    struct ennemy_s **ennemies, int nbr);
void move_sprite(sfRenderWindow *windows,
    struct ennemy_s **ennemies, struct starting *pack);
void destroy_all(sfRenderWindow *window, struct ennemy_s **ennemies);
struct ennemy_s **create_ennemies(struct ennemy_s **ennemies, int nbr);
void render_background(sfRenderWindow *window, sfSprite *bg_sprite);
#endif
