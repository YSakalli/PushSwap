#include "../include/push_swap.h"

int get_min_pos(t_stack *a)
{
    int min;
    int pos;
    int i;

    if (!a)
        return (0);

    min = a->value;
    pos = 0;
    i = 0;

    while (a)
    {
        if (a->value < min)
        {
            min = a->value;
            pos = i;
        }
        a = a->next;
        i++;
    }
    return (pos);
}

void move_to_top(t_all *all, int pos)
{
    int size;

    size = ft_stack_size(all->a);

    if (pos <= size / 2)
    {
        while (pos-- > 0)
            ra(all);
    }
    else
    {
        while (pos++ < size)
            rra(all);
    }
}

void sort_simple(t_all *all)
{
    int pos;

    while (all->a)
    {
        pos = get_min_pos(all->a);
        move_to_top(all, pos);
        pb(all);
    }

    while (all->b)
        pa(all);
}