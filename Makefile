NAME = push_swap
BONUS = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror -Ilibft

# Source files grouped by functionality
CORE_SRCS = push_swap.c
PARSING_SRCS = parser.c parse_utils.c
STACK_SRCS = stack_utils.c indexing.c
OPERATIONS_SRCS = swap_operations.c push_operations.c \
                  rotate_operations.c reverse_rotate_operations.c
SORTING_SRCS = sort_small.c sort_turk.c
ALGO_SRCS = move_cost.c move_execute.c algo_utils.c cost.c

# Combine all source files
SRCS = $(CORE_SRCS) $(PARSING_SRCS) $(STACK_SRCS) $(OPERATIONS_SRCS) \
       $(SORTING_SRCS) $(ALGO_SRCS)

OBJS = $(SRCS:.c=.o)

# Note: Update BONUS_SRCS with the correct files for your checker
BONUS_SRCS = checker.c $(PARSING_SRCS) $(STACK_SRCS) $(OPERATIONS_SRCS) \
             $(SORTING_SRCS) $(ALGO_SRCS)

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
