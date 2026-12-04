# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chagas <chagas@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/08/18 02:51:04 by chagas            #+#    #+#              #
#    Updated: 2026/12/03 22:35:06 by chagas           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = phonebook

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
CPPFLAGS = -I./include

# Cores
GREEN  = \033[0;32m
RED    = \033[0;31m
RESET  = \033[0m

# Diretórios
SRCS_DIR = src
INCLUDE_DIR = include
OBJS_DIR = objs

# Arquivos
SRCS := $(shell find $(SRCS_DIR) -type f -name "*.cpp")
OBJS := $(patsubst $(SRCS_DIR)/%.cpp, $(OBJS_DIR)/%.o, $(SRCS))
HEADERS := $(wildcard $(INCLUDE_DIR)/*.hpp $(INCLUDE_DIR)/*.h)

# Regra principal
all: $(NAME)

# Linkagem do executável
$(NAME): $(OBJS)
	@$(CXX) $(CXXFLAGS) $(OBJS) -o $@
	@printf "$(GREEN)Executable created: $@$(RESET)\n"

# Compilação dos arquivos objeto
$(OBJS_DIR)/%.o: $(SRCS_DIR)/%.cpp $(HEADERS)
	@mkdir -p $(@D)
	@$(CXX) $(CXXFLAGS) $(CPPFLAGS) -c $< -o $@

# Remove arquivos objeto
clean:
	@rm -rf $(OBJS_DIR)
	@printf "$(RED)Object files removed.$(RESET)\n"

# Remove arquivos objeto e executável
fclean: clean
	@rm -f $(NAME)
	@printf "$(RED)Executable removed.$(RESET)\n"

# Recompila tudo
re: fclean all

.PHONY: all clean fclean re