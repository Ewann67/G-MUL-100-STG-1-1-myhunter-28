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

void move_sprite(sfRenderWindow *windows, struct ennemy_s **ennemies, int nbr)
{
    double seconds;

    for (int i = 0; i < nbr; i++){
        seconds = my_time_get_seconds(ennemies[i]->move);
        if (seconds > 0.01) {
            ennemies[i]->pos.x += 2.f;
            sfClock_restart(ennemies[i]->move);
        }
        sfSprite_setPosition(ennemies[i]->sprite, ennemies[i]->pos);
    }
}

void destroy_all(sfRenderWindow *window, struct ennemy_s **ennemies,
    sfSprite *bg_sprite)
{
    sfSprite_destroy(ennemies[0]->sprite);
    sfSprite_destroy(bg_sprite);
    sfClock_destroy(ennemies[0]->move);
    sfClock_destroy(ennemies[0]->animation);
    sfRenderWindow_destroy(window);
}

struct ennemy_s **create_ennemies(struct ennemy_s **ennemies, int nbr)
{
    ennemies = malloc(sizeof(struct ennemy_s *) * (nbr + 1));
    ennemies[nbr] = NULL;
    for (int i = 0; i < nbr; i++){
        ennemies[i] = malloc(sizeof(struct ennemy_s));
        ennemies[i]->move = sfClock_create();
        ennemies[i]->animation = sfClock_create();
        ennemies[i]->pos.x = -110.f;
        ennemies[i]->pos.y = (float)(rand() % 900);
        ennemies[i]->sprite = texture_create(
            "image/element/G-MUL-100_Bootstrap_my_hunter_spritesheet.png");
        ennemies[i]->is_alive = 1;
    }
    return ennemies;
}

int main(void)
{
    int x = 0;
    int nbr_ennemies = 8;
    sfRenderWindow *window = create_window(1920, 1080, 32);
    struct ennemy_s **ennemies;
    sfSprite *bg_sprite = texture_create(
        "image/element/1089608-3528158745.png");

    srand(time(NULL));
    ennemies = create_ennemies(ennemies, nbr_ennemies);
    while (sfRenderWindow_isOpen(window)) {
        sfRenderWindow_clear(window, sfBlack);
        sfRenderWindow_drawSprite(window, bg_sprite, NULL);
        if (event_check(window) == 1)
            sfRenderWindow_close(window);
        animate_rect(window, &x, ennemies, nbr_ennemies);
        move_sprite(window, ennemies, nbr_ennemies);
        sfRenderWindow_display(window);
    }
    destroy_all(window, ennemies, bg_sprite);
    return 0;
}
