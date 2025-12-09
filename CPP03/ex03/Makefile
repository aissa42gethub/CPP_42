NAME    := out

SRC     := main.cpp \
           ClapTrap.cpp \
           ScavTrap.cpp \
           FragTrap.cpp \
           DiamondTrap.cpp

OBJ     := $(SRC:.cpp=.o)

CXX     := c++
CXXFLAGS := -Wall -Wextra -Werror -Wshadow -std=c++98

all: $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	@echo "Full cleanup done."

re: fclean all

.PHONY: all clean fclean re

