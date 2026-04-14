#include "../include/push_swap.h"

void	update_op(t_all *all, char *op)
{
	if (!ft_strcmp(op, "sa"))
		all->bench.sa++;
	else if (!ft_strcmp(op, "sb"))
		all->bench.sb++;
	else if (!ft_strcmp(op, "ss"))
		all->bench.ss++;
	else if (!ft_strcmp(op, "pa"))
		all->bench.pa++;
	else if (!ft_strcmp(op, "pb"))
		all->bench.pb++;
	else if (!ft_strcmp(op, "ra"))
		all->bench.ra++;
	else if (!ft_strcmp(op, "rb"))
		all->bench.rb++;
	else if (!ft_strcmp(op, "rr"))
		all->bench.rr++;
	else if (!ft_strcmp(op, "rra"))
		all->bench.rra++;
	else if (!ft_strcmp(op, "rrb"))
		all->bench.rrb++;
	else if (!ft_strcmp(op, "rrr"))
		all->bench.rrr++;

	all->bench.total_ops++;
}