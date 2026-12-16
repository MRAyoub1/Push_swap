#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdio.h>

char **ft_split(char const *s, int (*func)(char));
int	ft_atoi(char *str, int *result);
int	is_witespace(char c);
int	is_num(char c);
int	counter(int argc, char **argv);
int	is_valid_token(char *token);
void	free_tokens(char **tokens);
int	*parce_store(int argc, char **argv, int count);
int	has_duplicates(int *arry, int count);
double	disorder(int *arry, int count);

#endif
