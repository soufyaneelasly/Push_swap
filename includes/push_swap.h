typedyfe enum e_strategy
{	
	START_NONE,
	START_SIMPLE,
	START_MEDIUM,
	START_COMPLEX,
	START_ADAPTIVE
} t_strategy;

typedyfe struct s_ctx{

	t_stack a,
	t_stack b,
	t_strategy,
	int bench,

}t_ctx;

