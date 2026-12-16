# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/16 02:36:23 by bchagas-          #+#    #+#              #
#    Updated: 2026/12/16 02:36:44 by bchagas-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = claptrap

# Convenções de C++
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
CPPFLAGS = -I./include

# Cores
GREEN  = \033[0;32m
RED    = \033[0;31m
BLUE   = \033[0;34m
YELLOW = \033[0;33m
RESET  = \033[0m

# Diretórios
OBJS_DIR = objs
SRCS_DIR = src

# Arquivos fonte
SRCS = $(SRCS_DIR)/main.cpp \
       $(SRCS_DIR)/ClapTrap.cpp 

# Arquivos objeto
OBJS = $(patsubst $(SRCS_DIR)/%.cpp, $(OBJS_DIR)/%.o, $(SRCS))

# Executável final
TARGET = $(NAME)

# Regra principal
all: $(TARGET)

# Compilação do executável
$(TARGET): $(OBJS)
	@$(CXX) $(CXXFLAGS) $(OBJS) -o $@
	@printf "$(GREEN) Release binary created at $@$(RESET)\n"

# Compilação dos arquivos .cpp em .o
$(OBJS_DIR)/%.o: $(SRCS_DIR)/%.cpp
	@mkdir -p $(@D)
	@$(CXX) $(CXXFLAGS) $(CPPFLAGS) -c $< -o $@

# Limpeza dos objetos
clean:
	@rm -rf $(OBJS_DIR)
	@printf "$(RED) Object folders removed.$(RESET)\n"

# Limpeza total
fclean: clean
	@rm -rf $(NAME)
	@printf "$(RED) Binaries removed.$(RESET)\n"

# Refazer tudo
re: fclean all

.PHONY: all clean fclean re
