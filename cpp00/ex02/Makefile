NAME	= Bank

FLAGS	= -Wall -Wextra -Werror -g -std=c++98

SRC		= sources/Account.cpp sources/tests.cpp

obj		= $(SRC:.cpp=.o)

all:	$(NAME)

$(NAME):	$(obj)
	@c++ $(FLAGS) -o $(NAME) $(obj)

%.o: %.cpp
	@c++ $(FLAGS) -c $< -o $@

clean:
	rm -f $(obj)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: clean fclean re all