// #include "push_swap.h"
#include "push_swap.h"
#include <unistd.h>
#include<stdio.h>



void    print_stack(t_stack *stack)
{
    t_node  *current;
    int     i;

    current = stack->top;
    i = 0;
    while (i < stack->size)
    {
        printf("%d\n", current->value);
        current = current->next;
        i++;
    }
}












void	ft_bzero(void *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((char *)s)[i] = 0;
		i++;
	}
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

void	ft_putstr_fd(int fd, const char *s)
{
	if (!s)
		write(fd, "(null)", 6);
	else
		write(fd, s, ft_strlen(s));
}

int	main(int argc, char **argv)
{
	t_ctx	ctx;	
	// t_stack stack;

	if (argc == 1)
		return (0);
	ft_bzero(&ctx, sizeof(ctx));
	if (!parse_args(&ctx, argc, argv))
     
	{
		stack_free(&ctx.a);
		ft_putstr_fd(2,"Error\n");
		return (1);
	}

	printf("l3z\n");

	// printf(" this is stack a %d",ctx.a.top->value);

	print_stack(&ctx.a);

	stack_free(&ctx.a);
	return (0);
}