#include "stdio.h"
#include "stdlib.h"
#include "push_swap.h"


int main(void)
{
	t_stack *a;
	a = malloc(sizeof(t_stack));

	a->value = 18;
	a->next = NULL;


	printf("%d\n%p\n", a->value, a->next);
	return (0);
}


