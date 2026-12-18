/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:16:31 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 18:23:52 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	unsigned int	c;
	t_list			*temp;

	c = 0;
	temp = lst;
	while (temp)
	{
		temp = temp->next;
		c++;
	}
	return (c);
}
/*
int	main(void)
{
	t_list	*lst;
	t_list	*node;
	int		a = 10;
	int		b = 20;
	int		c = 30;

	// Test 1: Empty list
	lst = NULL;
	printf("Test 1 (empty): %d\n", ft_lstsize(lst));

	// Test 2: One node
	lst = ft_lstnew(&a);
	printf("Test 2 (one node): %d\n", ft_lstsize(lst));

	// Test 3: Three nodes
	node = ft_lstnew(&b);
	lst->next = node;

	node = ft_lstnew(&c);
	lst->next->next = node;

	printf("Test 3 (three nodes): %d\n", ft_lstsize(lst));

	// Free allocated nodes
	while (lst)
	{
		node = lst->next;
		free(lst);
		lst = node;
	}

	return (0);
}*/