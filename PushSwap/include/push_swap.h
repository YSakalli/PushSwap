#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
#include <stdio.h>

typedef struct s_bench
{
	int sa;
	int sb;
	int ss;
	int pa;
	int pb;
	int ra;
	int rb;
	int rr;
	int rra;
	int rrb;
	int rrr;
	float disorder;
	char * strategy;
	int total_ops;

}	t_bench;

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	t_bench bench;
}	t_stack;

typedef struct s_all
{
    t_stack *a;
    t_stack *b;
    t_bench bench;
} t_all;

t_stack *ft_stack_new(int value);
void ft_stack_add_back(t_stack **stack, t_stack *new);
int  ft_stack_size(t_stack *stack);
void ft_stack_free(t_stack **stack);
float	calc_disorder(t_stack *a);
void	print_bench(t_bench *b);
void	update_op(t_all *all, char *op);

void sa(t_all *all);
void sb(t_all *all);
void ss(t_all *all);

void pa(t_all *all);
void pb(t_all *all);

void ra(t_all *all);
void rb(t_all *all);
void rr(t_all *all);

void rra(t_all *all);
void rrb(t_all *all);
void rrr(t_all *all);


void	sort_simple(t_all *all);
void	sort_medium(t_all *all);

#endif