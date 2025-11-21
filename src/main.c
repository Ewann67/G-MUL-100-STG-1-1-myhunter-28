/*
** EPITECH PROJECT, 2025
** csfml
** File description:
** csfml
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
#include <stdlib.h>
#include "../include/my_hunting.h"
#include "../include/my.h"
#include <time.h>

void render_background2(sfRenderWindow *window, sfSprite *bg_sprite)
{
    sfRenderWindow_setFramerateLimit(window, 60);
    sfRenderWindow_drawSprite(window, bg_sprite, NULL);
}

int alive_check(struct ennemy_s **ennemies, int nbr)
{
    int alive_count = 0;

    for (int i = 0; i < nbr; i++) {
        if (ennemies[i]->is_alive)
            alive_count++;
    }
    if (alive_count > 0)
        return 0;
    return 1;
}

static void game_over(struct starting *pack)
{
    sfVector2f sprite_pos = {400.f, 50.f};
    sfSprite *game_over_sprite = texture_create(
        "image/element/game_over.png");

    render_background(pack->windows, pack->bg_sprite);
    sfSprite_setPosition(game_over_sprite, sprite_pos);
    sfRenderWindow_drawSprite(pack->windows, game_over_sprite, NULL);
    sfRenderWindow_display(pack->windows);
}

static void levelpassed(struct starting *pack)
{
    sfVector2f sprite_pos = {250.f, 200.f};
    sfSprite *level_passed_sprite = texture_create(
        "image/element/levelpassed.png");

    render_background(pack->windows, pack->bg_sprite);
    sfSprite_setPosition(level_passed_sprite, sprite_pos);
    sfRenderWindow_drawSprite(pack->windows, level_passed_sprite, NULL);
    sfRenderWindow_display(pack->windows);
}

static void ends(struct ennemy_s **ennemies, struct starting *pack)
{
    if (alive_check(ennemies, pack->nbr_ennemies) == 0) {
        game_over(pack);
    }
    if (alive_check(ennemies, pack->nbr_ennemies) == 1) {
        levelpassed(pack);
    }
}

void game_loop(struct ennemy_s **ennemies, struct starting *pack)
{
    sfEvent event;

    while (sfRenderWindow_isOpen(pack->windows)) {
        sfRenderWindow_setFramerateLimit(pack->windows, 60);
        if (event_check(pack->windows, &event,
                ennemies, pack) == 1)
            sfRenderWindow_close(pack->windows);
        if (pack->nbr_of_clicks == pack->nbr_ennemies) {
            ends(ennemies, pack);
            continue;
        }
        render_background(pack->windows, pack->bg_sprite);
        move_sprite(pack->windows, ennemies, pack);
        render_background2(pack->windows, pack->woods);
        sfRenderWindow_display(pack->windows);
    }
}

void struct_create(struct starting *pack)
{
    sfRenderWindow *window = create_window(1920, 1080, 32);

    pack->windows = window;
    pack->sprite_start = 0;
    pack->nbr_of_clicks = 0;
    pack->bg_sprite = texture_create(
        "image/element/1089608-3528158745.png");
    pack->woods = texture_create(
        "image/element/firts.png");
}

static void display_help(void)
{
    my_putstr("In this simple and fast-paced shooter game, ");
    my_putstr(
        "your objective is to hit as many moving targets ");
    my_putstr(
        "as possible within a limited number of shots.\n");
    my_putstr("Targets will appear on the screen and move around,");
    my_putstr(
        " requiring quick reflexes and accurate aiming to hit them.\n");
    my_putstr(
        "You have a limited number of shots before the game ends.\n");
}

int main(int argc, char **argv)
{
    struct starting pack = {5, 0};
    struct ennemy_s **ennemies;

    if (argc > 1) {
        if (my_strcmp(argv[1], "-h") == 1) {
            display_help();
            return 0;
        } else
            return 84;
    }
    struct_create(&pack);
    srand(time(NULL));
    ennemies = create_ennemies(ennemies, pack.nbr_ennemies);
    game_loop(ennemies, &pack);
    destroy_all(pack.windows, ennemies);
    sfSprite_destroy(pack.bg_sprite);
    sfSprite_destroy(pack.woods);
    return 0;
}
