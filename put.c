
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