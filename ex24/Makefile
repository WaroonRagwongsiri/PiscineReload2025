# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: waragwon <waragwon@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/24 17:17:35 by waragwon          #+#    #+#              #
#    Updated: 2025/08/24 21:41:37 by waragwon         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	:=	libft.a

CC		:=	cc
CFLAGS	:=	-Wall -Wextra -Werror -g3

SRC_FILE:=	ft_putchar.c ft_putstr.c ft_strcmp.c ft_strlen.c \
			ft_swap.c

SRC_DIR	:=	srcs/
INC_DIR	:=	includes/

SRCS	:=	$(SRC_FILE:%.c=$(SRC_DIR)%.c)
OBJS	:=	$(SRCS:%.c=%.o)

all		:	$(NAME) Makefile

$(NAME)	:	$(OBJS)
	ar -rcs $@ $^

%.o		:	%.c
	$(CC) $(CFLAGS) -I$(INC_DIR) -c $< -o $@

clean	:
	rm -rf $(OBJS)

fclean	:	clean
	rm -rf $(NAME)

re		:	fclean all

.PHONY	:	all clean fclean re