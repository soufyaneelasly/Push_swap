typedef enum e_strategy
{
	STRAT_NONE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_ADAPTIVE
}	t_strategy;

typedef struct s_ctx
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	int			bench;
}	t_ctx;