#include "push_swap.h"

double	disorder(int *arry, int count)
{
	int	i;
	int	j;
	int	mistakes;
	double	total_pairs;
	
	j = 0;
	mistakes = 0;
	while (count > j)
	{
		i = j + 1;
		while (count > i)
		{
			if (arry[j] > arry[i])
				mistakes++;
			i++;
		}
		j++;
	}
	total_pairs = ((double)count * (count - 1)) / 2;
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}
