#include "../include/push_swap.h"

static void swap(t_stack **stack)
{
    t_stack *first;
    t_stack *second;

    if (!stack || !*stack || !(*stack)->next)
        return;

    first = *stack;
    second = first->next;

    first->next = second->next;
    second->next = first;
    *stack = second;
}

void sa(t_all *all)
{
    swap(&all->a);
    write(1, "sa\n", 3);
    all->bench.sa++;
}

void sb(t_all *all)
{
    swap(&all->b);
    write(1, "sb\n", 3);
    all->bench.sb++;
}

void ss(t_all *all)
{
    swap(&all->a);
    swap(&all->b);
    write(1, "ss\n", 3);
    all->bench.ss++;
}
