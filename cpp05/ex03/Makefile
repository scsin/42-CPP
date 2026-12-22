NAME			= ex03
CXX				= c++
CXXFLAGS		= -Wall -Wextra -Werror -std=c++98

SRC				= main.cpp \
				  AForm.cpp \
				  Bureaucrat.cpp \
				  PresidentialPardonForm.cpp \
				  RobotomyRequestForm.cpp \
				  ShrubberyCreationForm.cpp \
				  Intern.cpp

OBJ				= $(SRC:.cpp=.o)

all: $(NAME)

# Linking
%.o: %.cpp
	$(CXX) $(CXXFLAGS) $< -o $@ -c

# Compiling
$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
