#include "../include/push_swap.h"

static void rotate(t_stack **stack)
{
    t_stack *first;
    t_stack *last;

    if (!stack || !*stack || !(*stack)->next)
        return;

    first = *stack;
    last = *stack;

    while (last->next)
        last = last->next;

    *stack = first->next;
    first->next = NULL;
    last->next = first;
}

void ra(t_all *all)
{
    rotate(&all->a);
    write(1, "ra\n", 3);
    all->bench.ra++;
}

void rb(t_all *all)
{
    rotate(&all->b);
    write(1, "rb\n", 3);
    all->bench.rb++;
}

void rr(t_all *all)
{
    rotate(&all->a);
    rotate(&all->b);
    write(1, "rr\n", 3);
    all->bench.rr++;
}