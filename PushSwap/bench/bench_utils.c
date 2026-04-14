#include "../include/push_swap.h"

static int	count_inversions(t_stack *a)
{
	t_stack *i;
	t_stack *j;
	int	count;

	count = 0;
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			if (i->value > j->value)
				count++;
			j = j->next;
		}
		i = i->next;
	}
	return (count);
}

float	calc_disorder(t_stack *a)
{
	int	n;
	int	max_inv;
	int	inv;

	n = ft_stack_size(a);
	if (n <= 1)
		return (0.0f);

	inv = count_inversions(a);
	max_inv = (n * (n - 1)) / 2;

	return ((float)inv / (float)max_inv);
}