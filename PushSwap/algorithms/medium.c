#include "../include/push_swap.h"
#include <math.h>
#include <stdlib.h>

static int *stack_to_array(t_stack *a)
{
    int *arr;
    int i;
    int size;

    size = ft_stack_size(a);
    arr = malloc(sizeof(int) * size);
    if (!arr)
        return (NULL);

    i = 0;
    while (a)
    {
        arr[i++] = a->value;
        a = a->next;
    }
    return (arr);
}

static void sort_array(int *arr, int size)
{
    int i;
    int j;
    int tmp;

    i = 0;
    while (i < size - 1)
    {
        j = i + 1;
        while (j < size)
        {
            if (arr[i] > arr[j])
            {
                tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
            j++;
        }
        i++;
    }
}

static int get_index(int *arr, int size, int value)
{
    int i;

    i = 0;
    while (i < size)
    {
        if (arr[i] == value)
            return (i);
        i++;
    }
    return (0);
}

static void assign_index(t_stack *a)
{
    int *arr;
    int size;

    size = ft_stack_size(a);
    arr = stack_to_array(a);
    if (!arr)
        return;

    sort_array(arr, size);

    while (a)
    {
        a->index = get_index(arr, size, a->value);
        a = a->next;
    }
    free(arr);
}

static int get_max_pos(t_stack *b)
{
    int max;
    int pos;
    int i;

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

static void move_max_to_top(t_all *all)
{
    int pos;
    int size;
    int moves;

    pos = get_max_pos(all->b);
    size = ft_stack_size(all->b);

    if (pos <= size / 2)
    {
        while (pos-- > 0)
            rb(all);
    }
    else
    {
        moves = size - pos;
        while (moves-- > 0)
            rrb(all);
    }
}

static void push_chunks(t_all *all, int chunk)
{
    int i = 0;

    while (all->a)
    {
        if (all->a->index <= i)
        {
            pb(all);
            rb(all);
            i++;
        }
        else if (all->a->index <= i + chunk)
        {
            pb(all);
            i++;
        }
        else
            ra(all);
    }
}

static void push_back(t_all *all)
{
    while (all->b)
    {
        move_max_to_top(all);
        pa(all);
    }
}

void sort_medium(t_all *all)
{
    int size;
    int chunk;

    assign_index(all->a);

    size = ft_stack_size(all->a);
    chunk = sqrt(size);

    push_chunks(all, chunk);
    push_back(all);
}