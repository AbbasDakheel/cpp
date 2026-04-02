NAME	=	polymorphism

FLAGS	=	-Wall -Wextra -Werror -g

SRC		=	sources/main.cpp sources/AMateria.cpp sources/Ice.cpp sources/Cure.cpp \
			sources/Character.cpp sources/MateriaSource.cpp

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