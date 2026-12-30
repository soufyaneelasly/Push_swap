#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
// # include "libft.h"

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*prev;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef enum e_strategy
{
	START_NONE,
	START_SIMPLE,
	START_MEDIUM,
	START_COMPLEX,
	START_ADAPTIVE
}	t_strategy;

typedef struct s_ctx
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	int			bench;
}	t_ctx;

int		parse_args(t_ctx *ctx, int argc, char **argv);
int		parse_flag(t_ctx *ctx, char *arg);
int		add_numbers(t_ctx *ctx, char *arg);
int		add_number(t_ctx *ctx, char *arg);
int		stack_add_bottom(t_stack *stack, int value);
int		stack_contains(t_stack *stack, int value);
void	stack_free(t_stack *stack);

#endif