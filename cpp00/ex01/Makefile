NAME	= MyAwesomePhoneBook

FLAGS	= -Wall -Wextra -Werror -g -std=c++98

SRCS	= sources/Contact.cpp sources/PhoneBook.cpp sources/PhoneBookUtils.cpp sources/main.cpp

objects	= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME):	$(objects)
	@c++ $(FLAGS) -o $(NAME) $(objects)

%.o: %.cpp
	@c++ $(FLAGS) -c $< -o $@

clean:
	rm -f $(objects)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re