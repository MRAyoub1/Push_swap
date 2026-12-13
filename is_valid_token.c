#include "push_swap.h"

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
