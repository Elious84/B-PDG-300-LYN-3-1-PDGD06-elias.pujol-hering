##
## EPITECH PROJECT, 2023
## Makefile
## File description:
## Makefile
##

CFILES = MyCat.cpp

NAME = MyCat

$(NAME):
	g++ -o $(NAME) $(CFILES) -g3

all: $(NAME)

clean:
	rm -rf $(wildcard *.o)

fclean:
	$(clean) rm -f $(NAME)

re: fclean $(NAME) clean

.PHONY : all clean fclean re