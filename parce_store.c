# include "push_swap.h"

int	*parce_store(int argc, char **argv, int count)
{
	int	*arry;
	char	**tmp;
	char	**token;
	int	i;
	int	j;

	if (!(arry = malloc(sizeof(int) * count)))
		return (NULL);
	i = 1;
	j = 0;
	while (argc > i)
	{
		if (!(tmp = token = ft_split(argv[i], is_witespace)))
			return (free(arry), NULL);
		while (*tmp != NULL)
		{	
			if (is_valid_token(*tmp) == 0 || ft_atoi(*tmp, &arry[j]) == 0)
				return (free_tokens(token), free(arry), NULL);
			j++;
			tmp++;
		}
		free_tokens(token);
		i++;
	}
	return (arry);
}
