#include "../include/push_swap.h"
#include <string.h>

static void	init_stack(t_stack **a, char **argv)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		ft_stack_add_back(a, ft_stack_new(atoi(argv[i])));
		i++;
	}
}
void	print_bench(t_bench *b)
{
	printf("[bench] disorder: %.2f%%\n", b->disorder * 100);
	printf("[bench] strategy: %s\n", b->strategy);
	printf("[bench] total_ops: %d\n", b->total_ops);

	printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		b->sa, b->sb, b->ss, b->pa, b->pb);

	printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		b->ra, b->rb, b->rr, b->rra, b->rrb, b->rrr);
}
int	has_bench_flag(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (strcmp(argv[i], "--bench") == 0)
			return (1);
		i++;
	}
	return (0);
}

static int	is_sorted(t_stack *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

int main(int argc, char **argv)
{
    t_all all;

    if (argc < 2)
        return (0);

    all.a = NULL;
    all.b = NULL;
	all.bench = (t_bench){0};

    init_stack(&all.a, argv);

	
    if (!is_sorted(all.a))
	{
		sort_simple(&all);
	}	
	
	printf("%d\n", all.bench.pb);

    ft_stack_free(&all.a);
    ft_stack_free(&all.b);

    return (0);
}
