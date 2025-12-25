NAME    := out
INCDIR  := include
OBJDIR  := obj

SRC     := main.cpp Base.cpp A.cpp B.cpp C.cpp identify.cpp generate.cpp
OBJ     := $(addprefix $(OBJDIR)/,$(SRC:.cpp=.o))

CXX     := c++
CXXFLAGS := -Wall -Wextra -Werror -std=c++98 -I$(INCDIR)

all: $(NAME)

$(OBJDIR)/%.o: %.cpp
	@mkdir -p $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
