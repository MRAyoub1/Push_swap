#include "push_swap.h"
#include <stdio.h>
#include <limits.h>
#include <unistd.h>

int	main(int argc, char **argv)
{
	int	count;
	int	i;
	int	*arry;
	char	**token;
	char	**tmp;
	int	j;
	int	res;
	//count
	count = counter(argc, argv);
	if (count == -1)
		return (1);
	arry = malloc(sizeof(int) * count);
	if (!arry)
		return (1);
	//parse & store
	i = 1;
	j = 0;
	while (argc > i)
	{
		token = ft_split(argv[i], is_witespace);
		if (!token)
			return (free(arry), 1);
		tmp = token;
		while (*tmp != NULL)
		{
			//parse
			if (is_valid_token(*tmp) == 0)
				return (free_tokens(token), free(arry), 1);
			//store
			if (ft_atoi(*tmp, &res) == 0)
				return (free_tokens(token), free(arry), 1);
			arry[j] = res;
			j++;
			tmp++;	
		}
		free_tokens(token);
		i++;
	}
	//testing	
	printf("count : [%d]\n", count);
	i = 0;
	while (count > i)
	{
		printf("arry[%d] : [%d]\n", i,arry[i]);
		i++;
	}
	free(arry);
	return (0);
}
