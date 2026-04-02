NAME	= zombie

FLAGS	= -Wall -Wextra -Werror -g

SRC		= sources/main.cpp sources/Zombie.cpp sources/newZombie.cpp sources/randomChump.cpp

obj		= $(SRC:.cpp=.o)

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