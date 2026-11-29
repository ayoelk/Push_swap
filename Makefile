# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: arauger <arauger@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/16 10:52:58 by arauger           #+#    #+#              #
#    Updated: 2026/11/24 14:09:28 by arauger          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := push_swap
CC := cc
CFLAGS := -Wall -Wextra -Werror
RM := rm -f

LIBFT_DIR := ft_printf/Libft/
LIBFT := $(LIBFT_DIR)libft.a

FT_PRINTF_DIR := ft_printf/
FT_PRINTF := $(FT_PRINTF_DIR)libftprintf.a

SRCS := $(wildcard src/*.c)
OBJS := $(SRCS:.c=.o)

all : $(LIBFT) $(FT_PRINTF) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(FT_PRINTF):
	$(MAKE) -C $(FT_PRINTF_DIR)

$(NAME): $(OBJS) $(FT_PRINTF) $(LIBFT)
	$(CC) -o $@ $^

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -I . -c $< -o $@

clean:
	$(RM) $(OBJS)
	$(MAKE) clean -C $(LIBFT_DIR)
	$(MAKE) clean -C $(FT_PRINTF_DIR)

fclean : clean
	$(RM) $(NAME)
	$(MAKE) fclean -C $(LIBFT_DIR)
	$(MAKE) fclean -C $(FT_PRINTF_DIR)

re: fclean all

.PHONY: all clean fclean re