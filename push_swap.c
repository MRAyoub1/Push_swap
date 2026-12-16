/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abghiel <abghiel@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:35:45 by abghiel           #+#    #+#             */
/*   Updated: 2026/12/14 16:44:33 by abghiel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(int *arry, int count)
{
	int	tmp;
	
	if (count >= 2)
	{
		tmp = arry[0];
		arry[0] = arry[1];
		arry[1] = tmp;
		write (1, "sa\n", 3);
	}
}

void	sb(int *b, int size_b)
{
	int	tmp;

	if (size_b >= 2)
	{
		tmp = b[0];
		b[0] = b[1];
		b[1] = tmp;
		write (1, "sb\n", 3);
	}
}

void	ss(int *arry, int *b, int count, int size_b)
{
	int	tmp;
	int	x;

	x = 0;
	if (count >= 2)
	{
		tmp = arry[0];
		arry[0] = arry[1];
		arry[1] = tmp;
		x = 1;
	}
	if (size_b >= 2)
	{
		tmp = b[0];
		b[0] = b[1];
		b[1] = tmp;
		x = 1;
	}
	if (x == 1)
		write (1, "ss\n", 3);
}

void	pa(int *arry, int *b, int count, int size_b)
{
	int	tmp;
	int	i;

	if (size_b >= 1)
	{
		i = count;
		while (i > 0)
		{
			arry[i] = arry[i - 1];
			i--;
		}
		arry[0] = b[0];
	}
	if (size_b >= 1)
	{
		i = size_b;
		tmp = b[i];
		while (i > 0)
		{
		}
	}
}

int	main(int argc, char **argv)
{
	int	count;
	int	*arry;
	int	*b;
	int	i;

	//count
	if ((count = counter(argc, argv)) == -1)
		return (1);

	//parse & store
	if ((arry = parce_store(argc, argv, count)) == NULL)
		return (1);
	
	//check duplicates
	if (has_duplicates(arry , count))
		return (write (1, "has duplicates\n", 16), 1);

	//dicorder
	printf("mistakes : [%f]\n", disorder(arry, count));
	
	if (!(b = malloc(sizeof(int) * count)))
			return (free(arry), 1);
	
	//testing	
	printf("--count-- : [%d]\n", count);
	i = 0;
	while (count > i)
	{
		printf("arry[%d] : [%d]\n", i,arry[i]);
		i++;
	}
	//free memory 
	free(arry);
	free(b);
	return (0);
}
