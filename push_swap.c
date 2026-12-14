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

int	has_duplicates(int *arry, int count)
{
	int	i;
	int	*tmp;

	i = 0;
	while (count > i)
	{
		tmp = arry;
		i = 0;
		while (count > i)
		{
			
		}
		arry++;
		i++;
	}
}

int	main(int argc, char **argv)
{
	int	count;
	int	*arry;
	int	i;

	//count
	if ((count = counter(argc, argv)) == -1)
		return (1);

	//parse & store
	if ((arry = parce_store(argc, argv, count)) == NULL)
		return (1);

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
