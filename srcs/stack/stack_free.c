#include "push_swap.h"

void	stack_free(t_stack *stack)
{
	t_node	*next;

	while (stack->size > 0)
	{
		next = stack->top->next;
		free(stack->top);
		stack->top = next;
		stack->size--;
	}
	stack->top = NULL;
}