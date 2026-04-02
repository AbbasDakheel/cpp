NAME	=	diamondtrap

 FLAGS	=	-Wall -Wextra -Werror -Wshadow -g

SRC		=	sources/main.cpp sources/ClapTrap.cpp sources/ScavTrap.cpp sources/FragTrap.cpp sources/DiamondTrap.cpp

obj		=	$(SRC:.cpp=.o)

all:	$(NAME)

$(NAME):	$(obj)
	@c++ $(FLAGS) -o $(NAME) $(obj)

sources/%.o: sources/%.cpp
	c++ $(FLAGS) -c $< -o $@

clean:
	rm -f $(obj)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: clean fclean re all