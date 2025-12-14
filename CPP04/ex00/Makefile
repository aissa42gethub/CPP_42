NAME    := out

SRC     := main.cpp \
           Animal.cpp \
           Dog.cpp \
           Cat.cpp \
           WrongAnimal.cpp \
           WrongCat.cpp

OBJ     := $(SRC:.cpp=.o)

CXX     := c++
CXXFLAGS := -Wall -Wextra -Werror -Wshadow -std=c++98

all: $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)
	@echo "Build successful."

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
