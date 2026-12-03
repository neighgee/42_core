NAME = ex02

CXX = c++
FLAGS = -Wall -Wextra -Werror -std=c++98

SRCS = main.cpp Base.cpp Identify.cpp
HDRS = A.hpp B.hpp C.hpp Base.hpp Identify.hpp

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp $(HDRS)
	$(CXX) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
