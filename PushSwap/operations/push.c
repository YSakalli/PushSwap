#include "../include/push_swap.h"

static void push(t_stack **dest, t_stack **src)
{
    t_stack *tmp;

    if (!src || !*src)
        return;

    tmp = *src;
    *src = (*src)->next;
    tmp->next = *dest;
    *dest = tmp;
}

void pa(t_all *all)
{
    push(&all->a, &all->b);
    write(1, "pa\n", 3);
    all->bench.pa++;
}

void pb(t_all *all)
{
    push(&all->b, &all->a);
    write(1, "pb\n", 3);
    all->bench.pb++;
}