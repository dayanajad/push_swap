NAME = push_swap
BONUS = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror -Ilibft

SRCS = push_swap.c parsing.c indexing.c operations.c operations2.c \
       operations3.c stack_utils.c sort_small.c sort_turk.c cost.c algo_utils.c

OBJS = $(SRCS:.c=.o)

BONUS_SRCS = checker.c parsing.c indexing.c operations.c operations2.c \
             operations3.c stack_utils.c sort_small.c sort_turk.c cost.c algo_utils.c

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@make -C libft
	$(CC) $(CFLAGS) $(OBJS) libft/libft.a -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(BONUS_OBJS)
	@make -C libft
	$(CC) $(CFLAGS) $(BONUS_OBJS) libft/libft.a -o $(BONUS)

clean:
	@make -C libft clean
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	@make -C libft fclean
	rm -f $(NAME) $(BONUS)

re: fclean all

test: all bonus
	@if [ -z "$(N)" ]; then \
		echo "Usage: make test N=10"; \
	else \
		ARG=$$(seq 1 $(N) | shuf); \
		echo "Testing with $(N) numbers:" $$ARG; \
		OPS=$$(./push_swap $$ARG | tee ops.txt | ./checker $$ARG); \
		COUNT=$$(cat ops.txt | wc -l); \
		echo "Result: $$OPS"; \
		echo "Operations: $$COUNT"; \
		rm -f ops.txt; \
	fi

.PHONY: all clean fclean re bonus checker test

