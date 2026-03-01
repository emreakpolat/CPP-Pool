NAME=PhoneBook

CXX= c++
CXXFLAGS= -Wall -Wextra -Werror  -std=c++98

SRC= Contact.cpp \

OBJ = $(SRC:.cpp=.o)

all: $(NAME)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re