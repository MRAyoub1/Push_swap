#include "push_swap.h"

int	counter(int argc, char **argv)
{
	char	**tokens;
	char	**tmp;
	int	i;
	int	count;

	i = 1;
	count = 0;
	while (argc > i)
	{
		tokens = ft_split(argv[i], is_witespace);
		if (!tokens)
			return (-1);
		tmp = tokens;
		while (*tmp != NULL)
		{
			count++;
			tmp++;
		}
		i++;
		tmp = tokens;
		while (*tmp)
			free(*tmp++);	
		free(tokens);
	}
	return (count);
}
