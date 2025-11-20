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

void game_loop(struct ennemy_s **ennemies, struct starting *pack)
{
    sfEvent event;

    while (sfRenderWindow_isOpen(pack->windows)) {
        render_background(pack->windows, pack->bg_sprite);
        if (event_check(pack->windows, &event,
                ennemies, pack->nbr_ennemies) == 1)
            sfRenderWindow_close(pack->windows);
        move_sprite(pack->windows, ennemies, pack);
        render_background2(pack->windows, pack->woods);
        sfRenderWindow_display(pack->windows);
    }
}

void struct_create(struct starting *pack)
{
    sfRenderWindow *window = create_window(1920, 1080, 32);

    pack->windows = window;
    pack->bg_sprite = texture_create(
        "image/element/1089608-3528158745.png");
    pack->woods = texture_create(
        "image/element/firts.png");
}

int main(int argc, char **argv)
{
    struct starting pack = {4, 0};
    struct ennemy_s **ennemies;

    if (argc > 1) {
        if (my_strcmp(argv[1], "-h") == 1) {
            my_putstr("Use the mouse button to kills ducks");
            return 0;
        } else
            return 84;
    }
    struct_create(&pack);
    srand(time(NULL));
    ennemies = create_ennemies(ennemies, pack.nbr_ennemies);
    game_loop(ennemies, &pack);
    destroy_all(pack.windows, ennemies);
    return 0;
}
