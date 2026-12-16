#include "push_swap.h"

int	has_duplicates(int *arry, int count)
{
	int	i;
	int	j;
	
	j = 0;
	while (count > j)
	{
		i = j + 1;
		while (count > i)
		{
			if (arry[j] == arry[i])
			{
				free(arry);
				return (1);
			}
			i++;
		}
		j++;
	}
	return (0);
}
