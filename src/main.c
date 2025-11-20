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

void game_loop(sfRenderWindow *window, struct ennemy_s **ennemies,
    int nbr_ennemies, sfSprite *bg_sprite)
{
    sfEvent event;

    while (sfRenderWindow_isOpen(window)) {
        render_background(window, bg_sprite);
        if (event_check(window, &event, ennemies, nbr_ennemies) == 1)
            sfRenderWindow_close(window);
        animate_rect(window, NULL, ennemies, nbr_ennemies);
        move_sprite(window, ennemies, nbr_ennemies);
        sfRenderWindow_display(window);
    }
}

int main(void)
{
    int nbr_ennemies = 2;
    sfRenderWindow *window = create_window(1920, 1080, 32);
    struct ennemy_s **ennemies;
    sfSprite *bg_sprite = texture_create(
        "image/element/1089608-3528158745.png");

    srand(time(NULL));
    ennemies = create_ennemies(ennemies, nbr_ennemies);
    game_loop(window, ennemies, nbr_ennemies, bg_sprite);
    destroy_all(window, ennemies);
    return 0;
}
