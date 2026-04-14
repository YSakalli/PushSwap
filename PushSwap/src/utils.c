#include "../include/push_swap.h"

int	get_max_pos(t_stack *b)
{
	int	max;
	int	pos;
	int	i;

	if (!b)
		return (0);

	max = b->index;
	pos = 0;
	i = 0;

	while (b)
	{
		if (b->index > max)
		{
			max = b->index;
			pos = i;
		}
		b = b->next;
		i++;
	}
	return (pos);
}