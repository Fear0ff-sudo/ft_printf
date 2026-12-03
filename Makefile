# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: amanet <amanet@student.42nice.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/11 22:29:08 by amanet            #+#    #+#              #
#    Updated: 2026/12/03 23:40:00 by amanet           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs
RM = rm -f
LIBFT = libft/libft.a

SRCS = ft_printf.c \
	ft_putchar_cnt.c \
	ft_put_hexa_low.c \
	ft_put_hexa_up.c \
	ft_putnbr_cnt.c \
	ft_putstr_cnt.c \
	ft_put_unsigned_int.c \
	ft_putvoid.c \
	ft_bin_reverse.c \
	ft_to_bin.c

BONUS_SRCS = ft_printf_bonus.c \
	ft_isinstr_bonus.c \
	ft_padding_bonus.c \
	ft_plus_pad_bonus.c \
	ft_space_pad_bonus.c \
	ft_zero_pad_hexa_bonus.c \
	ft_width_pad_bonus.c \
	ft_precision_bonus.c \
	ft_put_hexa_low_bonus.c \
	ft_put_hexa_up_bonus.c \
	ft_putnbr_cnt_bonus.c \
	ft_put_unsigned_int_bonus.c \
	ft_putchar_cnt.c \
	ft_putstr_cnt.c \
	ft_putvoid.c \
	ft_bin_reverse.c \
	ft_to_bin.c

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(LIBFT): libft/Makefile libft/libft.h
	$(MAKE) -C libft

$(NAME): $(LIBFT) $(OBJS)
	cp $(LIBFT) $(NAME)
	$(AR) $(NAME) $(OBJS)
	$(RM) .bonus

bonus: .bonus

.bonus: $(LIBFT) $(BONUS_OBJS)
	cp $(LIBFT) $(NAME)
	$(AR) $(NAME) $(BONUS_OBJS)
	touch .bonus

%_bonus.o: %_bonus.c ft_printf_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS) $(BONUS_OBJS) .bonus
	$(MAKE) -C libft clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all bonus clean fclean re
