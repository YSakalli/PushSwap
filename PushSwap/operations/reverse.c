#include "../include/push_swap.h"

static void reverse_rotate(t_stack **stack)
{
    t_stack *prev;
    t_stack *last;

    if (!stack || !*stack || !(*stack)->next)
        return;

    prev = NULL;
    last = *stack;

    while (last->next)
    {
        prev = last;
        last = last->next;
    }

    prev->next = NULL;
    last->next = *stack;
    *stack = last;
}

void rra(t_all *all)
{
    reverse_rotate(&all->a);
    write(1, "rra\n", 4);
    all->bench.rra++;
}

void rrb(t_all *all)
{
    reverse_rotate(&all->b);
    write(1, "rrb\n", 4);
    all->bench.rrb++;
}

void rrr(t_all *all)
{
    reverse_rotate(&all->a);
    reverse_rotate(&all->b);
    write(1, "rrr\n", 4);
    all->bench.rrr++;
}
