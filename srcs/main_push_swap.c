// #include "push_swap.h"
#include "push_swap.h"
#include <unistd.h>
 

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