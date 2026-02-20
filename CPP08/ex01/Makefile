NAME    := out

SRC     := main.cpp Span.cpp
OBJ     := $(SRC:.cpp=.o)

CXX     := c++
CXXFLAGS := -Wall -Wextra -Werror -std=c++98

all: $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)
	@echo "Build successful!"

clean:
	@rm -f $(OBJ)
	@echo "Object files cleaned."

fclean: clean
	@rm -f $(NAME)
	@echo "Full cleanup done."

re: fclean all

.PHONY: all clean fclean re
