/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:25:14 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 18:34:49 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*temp;

	if (!lst)
		return (NULL);
	temp = lst;
	while (temp->next)
		temp = temp->next;
	return (temp);
}
/*
int	main(void)
{
	t_list	*lst;
	t_list	*node;
	t_list	*last;
	int		a = 10;
	int		b = 20;
	int		c = 30;

	// Test 1: Empty list
	lst = NULL;
	last = ft_lstlast(lst);
	printf("Test 1 (empty): %p\n", (void *)last);

	// Test 2: One node
	lst = ft_lstnew(&a);
	last = ft_lstlast(lst);
	printf("Test 2 (one node): %d\n", *(int *)last->content);

	// Test 3: Three nodes
	node = ft_lstnew(&b);
	lst->next = node;

	node = ft_lstnew(&c);
	lst->next->next = node;

	last = ft_lstlast(lst);
	printf("Test 3 (three nodes): %d\n", *(int *)last->content);

	// Free nodes
	while (lst)
	{
		node = lst->next;
		free(lst);
		lst = node;
	}

	return (0);
}*/