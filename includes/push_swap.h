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

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

typedef struct s_ctx
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	int			bench;
	int			count[OP_COUNT];
}	t_ctx;

int		parse_args(t_ctx *ctx, int argc, char **argv);
int		parse_flag(t_ctx *ctx, char *arg);
int		add_numbers(t_ctx *ctx, char *arg);
int		stack_add_bottom(t_stack *stack, int value);
int		stack_contains(t_stack *stack, int value);
void	stack_free(t_stack *stack);

void	stack_link_bottom(t_stack *stack, t_node *node);
t_node	*stack_unlink_top(t_stack *stack);
void	swap(t_stack *stack);
void	push(t_stack *from, t_stack *to);
void	rotate(t_stack *stack);
void	reverse_rotate(t_stack *stack);
char	*op_name(t_op op);
void	apply_op(t_ctx *ctx, t_op op);
void	do_op(t_ctx *ctx, t_op op);
size_t	ft_strlen(const char *s);
void	ft_putstr_fd(int fd, const char *s);
void	ft_bzero(void *s, size_t n);
 void    print_stack(t_stack *stack);

#endif