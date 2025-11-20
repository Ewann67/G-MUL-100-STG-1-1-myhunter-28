##
## EPITECH PROJECT, 2025
## day12
## File description:
## day12
##

SRC	=	src/main.c	\
	src/create_window.c	\
	src/event_check.c	\
	src/get_click_position.c	\
	src/texture_create.c	\
	src/my_time_get_seconds.c	\
	src/put_sprite.c	\
	src/move_rect.c	\
	src/hitbox_check.c	\
	src/check_enemy_hit.c	\
	src/mouse_click.c	\
	src/move_sprite.c	\
	src/destroy_all.c	\
	src/create_ennemies.c	\
	src/render_background.c

OBJ	=	main.o	\
	create_window.o	\
	event_check.o	\
	get_click_position.o	\
	texture_create.o	\
	my_time_get_seconds.o	\
	put_sprite.o	\
	move_rect.o	\
	hitbox_check.o	\
	check_enemy_hit.o	\
	mouse_click.o	\
	move_sprite.o	\
	destroy_all.o	\
	create_ennemies.o	\
	render_background.o

NAME	=	my_hunter

all: library $(OBJ)
	epiclang -o $(NAME) $(OBJ) -lcsfml-graphics -lcsfml-window -lcsfml-system -lcsfml-audio lib/my/libmy.a

library:
	$(MAKE) -C lib/my/ all

$(OBJ): $(SRC)
	epiclang -c $(SRC)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C lib/my/ fclean

re: fclean all
