# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ysng <marvin@42.fr>                        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/04/03 13:12:40 by ysng              #+#    #+#              #
#    Updated: 2024/04/03 13:12:44 by ysng             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = gcc
RM = rm -rf

CFLAGS = -Wall -Wextra -Werror -g
LDFLAGS = -lreadline
LIBFT = ./Libft/libft.a

SRC = main.c push_swap.c rotation_utils.c a_to_b.c b_to_a.c \
		error_checks.c initialization.c find_and_fetch.c \
		push_swap_utils.c targetting.c super_rotation.c \
		swap.c rotate.c stacks_and_nodes.c reverse_rotate.c push.c \

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(MAKE) --no-print-directory -C ./Libft CFLAGS="-Wall -Wextra -Werror -g -fPIC"

	$(MAKE) --no-print-directory -C ./Libft
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)
	@echo "\033[1m ✅ libft and ft_printf compiled \033[0m✅"
	@echo "\033[1m ✅ push_swap compiled \033[0m✅"
	@echo "                                                                   "
	@echo "   ______ __  __  ______  __  __  ______  __     __  ______  ______  "
	@echo "  /\  == /\ \/\ \/\  ___\/\ \_\ \/\  ___\/\ \  _ \ \/\  __ \/\  == \\ "
	@echo "  \ \  _-\ \ \_\ \ \___  \ \  __ \ \___  \ \ \/ \".\ \ \  __ \ \  _-/ "
	@echo "   \ \_\  \ \_____\/\_____\ \_\ \_\/\_____\ \__/\"~\_ \ \_\ \_\ \_\   "
	@echo "    \/_/   \/_____/\/_____/\/_/\/_/\/_____/\/_/   \/_/\/_/\/_/\/_/   "
	@echo "                                                                     "
	@echo "                                                                       "
	@echo "\033[1m 😎 push_swap by @jacksng is ready 😎 \033[0m"
	@echo "\033[1m 👨🏻‍💻www.jacksng.com👨🏻‍💻 \033[0m"
	@echo "                                                                 "
	@echo "\033[1m valgrind command: \033[0m"
	@echo "valgrind --leak-check=full ./push_swap <inputs>"
	@echo "                                                                 "
	@echo "\033[1m generate integers here: \033[0m"
	@echo "https://numbergenerator.org/30randomnumbersbetween0and30"
	@echo "                                                                       "
	@echo "\033[1m using checkers: \033[0m"
	@echo 'ARG="1 5 2 4 3 0 100 200 999"; ./push_swap $$ARG | ./checker_linux $$ARG'
	@echo "                                                                       "
	@echo "\033[1m Running the program: \033[0m"
	@echo 'eg: ./push_swap "5 4 3 2 1"'
	@echo "                                                                       "

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) clean -C ./Libft
	$(RM) $(OBJ)
	@echo "✨ OBJ deleted ✨"

fclean: clean
	$(MAKE) fclean -C ./Libft
	rm -rf $(NAME)
	@echo "✨ $(NAME) deleted✨"

re: fclean all

.PHONY: all, clean, fclean, re, bonus

.SILENT: