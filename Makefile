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
	src/move_rect.c

OBJ	=	main.o	\
	create_window.o	\
	event_check.o	\
	get_click_position.o	\
	texture_create.o	\
	my_time_get_seconds.o	\
	put_sprite.o	\
	move_rect.o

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
