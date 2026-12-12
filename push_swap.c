#include "push_swap.h"
#include <stdio.h>
#include <limits.h>
#include <unistd.h>

int	is_witespace(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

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

int	is_num(char c)
{
	return (c >= '0' && c <= '9');
}

int	is_valid_token(char *token)
{
	if (*token && (*token == '+' || *token == '-'))
		token++;
	if (*token == '\0')
		return (0);
	while(*token)
	{
		if (is_num(*token) == 0)
			return (0);
		token++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int	count;
	int	i;
	int	*arry;
	char	**tokens;
	char	**tmp;
	int	j;
	int	res;
	//count
	count = counter(argc, argv);
	if (count == -1)
		return (1);
	arry = malloc(sizeof(int) * count);
	//parse & store
	i = 1;
	j = 0;
	while (argc > i)
	{
		tokens = ft_split(argv[i], is_witespace);
		tmp = tokens;
		while (*tmp != NULL)
		{
			//parse
			if (is_valid_token(*tmp) == 0)
				return (1);
			//store
			if (ft_atoi(*tmp, &res) == 0)
				return (1);
			arry[j] = res;
			j++;
			tmp++;	
		}
		i++;
	}
	
	printf("count : [%d]\n", count);
	i = 0;
	while (count > i)
	{
		printf("arry[%d] : [%d]\n", i,arry[i]);
		i++;
	}
	return (0);
}
