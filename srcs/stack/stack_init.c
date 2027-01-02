#include "push_swap.h"

int	stack_contains(t_stack *stack, int value)
{
	t_node	*node;
	int		i;

	node = stack->top;
	i = 0;
	while (i < stack->size)
	{
		if (node->value == value)
			return (1);
		node = node->next;
		i++;
	}
	return (0);
}



int	stack_add_bottom(t_stack *stack, int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (0);
	node->value = value;
	node->rank = 0;
	stack_link_bottom(stack, node);
	return (1);
}
 
 /// to use 

void	stack_link_bottom(t_stack *stack, t_node *node)
{
	if (stack->size == 0)
	{
		node->next = node;
		node->prev = node;
		stack->top = node;
	}
	else
	{
		node->next = stack->top;
		node->prev = stack->top->prev;
		stack->top->prev->next = node;
		stack->top->prev = node;
	}
	stack->size++;
}

t_node	*stack_unlink_top(t_stack *stack)
{
	t_node	*node;

	if (stack->size == 0)
		return (NULL);
	node = stack->top;
	node->prev->next = node->next;
	node->next->prev = node->prev;
	stack->top = node->next;
	stack->size--;
	if (stack->size == 0)
		stack->top = NULL;
	return (node);
}
