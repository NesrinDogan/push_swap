#include "push_swap.h"

void	sort_three(t_stack **a)
{
	int	x;
	int	y;
	int	z;

	if (!a || !*a || !(*a)->next || !(*a)->next->next)
		return ;
	x = (*a)->value;
	y = (*a)->next->value;
	z = (*a)->next->next->value;
	if (x > y && y < z && x < z)
		sa(a);             // [2,1,3]  swap
	else if (x > y && y > z)
	{
		sa(a);             // [3,2,1]  swap
		rra(a);            // sonra reverse rotate
	}
	else if (x > y && y < z && x > z)
		ra(a);             // [3,1,2]  rotate
	else if (x < y && y > z && x < z)
	{
		sa(a);             // [1,3,2]  swap
		ra(a);             // rotate
	}
	else if (x < y && y > z && x > z)
		rra(a);            // [2,3,1]  reverse rotate
}
