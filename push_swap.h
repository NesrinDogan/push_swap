#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <unistd.h>
#include <stdio.h> // printf delete!!!
#include <stdlib.h> // malloc

typedef struct s_stack
{
	int value;
	struct s_stack *next;
}	t_stack;

/* PUSH */
void pa(t_stack **a, t_stack **b);
void pb(t_stack **a, t_stack **b);

/* SWAP */
void sa(t_stack **a);
void sb(t_stack **b);
void ss(t_stack **a, t_stack **b);

/* ROTATE */
void ra(t_stack **a);
void rb(t_stack **b);
void rr(t_stack **a, t_stack **b);

/* REVERSE ROTATE */
void rra(t_stack **a);
void rrb(t_stack **b);
void rrr(t_stack **a, t_stack **b);

#endif
