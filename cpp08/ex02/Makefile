SRC= $(wildcard sources/*.cpp)
NAME= stackContainer
OBJ= $(SRC:.cpp=.o)
CXXFLAGS= -Wall -Wextra -Werror -std=c++17 -fsanitize=address

all: $(NAME)

$(NAME): $(OBJ)
	c++ $(CXXFLAGS) $(OBJ) -o $(NAME)

sources/%.o: sources/%.cpp
	@echo "Compiling $<..."
	c++ $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re