# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mreynaud <mreynaud@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/11/12 10:21:01 by mreynaud          #+#    #+#              #
#    Updated: 2023/11/24 22:00:02 by mreynaud         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= libftprintf.a
CFLAGS		= -Wall -Werror -Wextra
SRC			= ft_printf.c ft_put_fd.c ft_size_str.c ft_flag_type.c
OBJ			= $(SRC:.c=.o)
DEP			= $(SRC:.c=.d)

all		: $(NAME)

$(NAME)	: $(OBJ)
	ar -crs $(NAME) $(OBJ)

%.o	: %.c
	$(CC) $(CFLAGS) -MMD -o $@ -c $<

clean	:
	rm -f $(OBJ) $(DEP)

fclean	: clean
	rm -f $(NAME)

re		: fclean all

.PHONY	: clean fclean re all

-include $(DEP)
