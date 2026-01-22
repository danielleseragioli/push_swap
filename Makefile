# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dseragio <dseragio@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/30 14:12:27 by dseragio          #+#    #+#              #
#    Updated: 2026/01/22 20:05:48 by dseragio         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CFLAGS = -Wall -Werror -Wextra -g 
RM = rm -fr
MAKE = make -C
OBJ_DIR = obj
P_PATH = srcs/libs/printf
L_PATH = srcs/libs/libft
LIBFT = $(L_PATH)/libft.a
PRINTF = $(P_PATH)/libftprintf.a
CHECKER = checker

SRCS =  $(addprefix srcs/, main.c\
	   utils/checks.c\
	   utils/free.c\
	   utils/ft_atol.c\
	   utils/index.c\
	   stack/ft_make_stack.c\
	   stack/ft_stackadd_back.c\
	   stack/ft_stacklast.c\
	   stack/ft_stacknew.c\
	   stack/ft_stacklen.c\
	   stack/ft_stack_max.c\
	   stack/ft_xor.c\
	   operations/push.c\
	   operations/reverse_rotate.c\
	   operations/rotate.c\
	   operations/swap.c\
	   algorithm/sort.c\
	   algorithm/cost.c \
	   algorithm/cost_utils.c \
	   libs/get_next_line/get_next_line_bonus.c\
	   libs/get_next_line/get_next_line_utils_bonus.c)

SRCS_BONUS =  $(addprefix srcs/,utils/checks.c\
	   utils/free.c\
	   utils/ft_atol.c\
	   utils/index.c\
	   stack/ft_make_stack.c\
	   stack/ft_stackadd_back.c\
	   stack/ft_stacklast.c\
	   stack/ft_stacknew.c\
	   stack/ft_stacklen.c\
	   stack/ft_stack_max.c\
	   stack/ft_xor.c\
	   operations/push.c\
	   operations/reverse_rotate.c\
	   operations/rotate.c\
	   operations/swap.c\
	   algorithm/sort.c\
	   algorithm/cost.c \
	   algorithm/cost_utils.c \
	   libs/get_next_line/get_next_line_bonus.c\
	   libs/get_next_line/get_next_line_utils_bonus.c\
	   checker.c \
	   checker_utils.c)
   
CHECKER = checker

OBJS = $(SRCS:%.c=$(OBJ_DIR)/%.o)
OBJS_BONUS = $(SRCS_BONUS:%.c=$(OBJ_DIR)/%.o)

all: ${NAME}

${LIBFT}:
	@${MAKE} $(L_PATH) --no-print-directory

${PRINTF}:
	${MAKE} $(P_PATH) --no-print-directory

${NAME}: ${LIBFT} ${PRINTF} ${OBJS}
	@${CC} ${CFLAGS} ${OBJS} ${LIBFT} ${PRINTF} -o ${NAME}

bonus: ${CHECKER}

${CHECKER}: ${LIBFT} ${PRINTF} ${OBJS_BONUS}
	@${CC} ${CFLAGS} ${OBJS_BONUS} ${LIBFT} ${PRINTF} -o ${CHECKER}

${OBJ_DIR}/%.o: %.c
	@mkdir -p ${dir $@}
	@${CC} ${CFLAGS} -c $< -o $@

clean:
	${MAKE} ${L_PATH} clean
	${MAKE} ${P_PATH} clean
	@${RM} ${OBJ_DIR} ${OBJS_BONUS}

fclean : clean
	${MAKE} ${L_PATH} fclean
	${MAKE} ${P_PATH} fclean
	@${RM} ${NAME} ${CHECKER}

re: fclean all

.PHONY: all clean fclean re bonus
