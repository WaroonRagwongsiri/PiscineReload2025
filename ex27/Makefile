# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: waragwon <waragwon@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/24 17:17:35 by waragwon          #+#    #+#              #
#    Updated: 2025/08/24 18:46:08 by waragwon         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	:=	ft_display_file

CC		:=	cc
CFLAGS	:=	-Wall -Wextra -Werror -g3

SRC_FILE:=	main.c readfile.c

SRC_DIR	:=	srcs/
INC_DIR	:=	includes/

SRCS	:=	$(SRC_FILE:%.c=$(SRC_DIR)%.c)
OBJS	:=	$(SRCS:%.c=%.o)

all		:	$(NAME) Makefile

$(NAME)	:	$(OBJS)
	$(CC) $(CFLAGS) -I$(INC_DIR) $(OBJS) -o $(NAME)

%.o		:	%.c
	$(CC) $(CFLAGS) -I$(INC_DIR) -c $< -o $@

clean	:
	rm -rf $(OBJS)

fclean	:	clean
	rm -rf $(NAME)

re		:	fclean all

.PHONY	:	all clean fclean re