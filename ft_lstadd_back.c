/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:36:30 by paperella         #+#    #+#             */
/*   Updated: 2026/12/19 12:49:12 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*back;

	if (!lst || !new)
		return ;
	back = ft_lstlast(*lst);
	if (!back)
		*lst = new;
	else
		back->next = new;
}
/*
int	main(void)
{
	t_list	*lst;
	t_list	*node;
	int		a = 10;
	int		b = 20;
	int		c = 30;
	int		d = 40;

	// Test 1: Empty list
	lst = NULL;
	node = ft_lstnew(&a);
	ft_lstadd_back(&lst, node);

	printf("Test 1 (empty list): ");
	printf("%d\n", *(int *)lst->content);

	// Test 2: Add more nodes
	node = ft_lstnew(&b);
	ft_lstadd_back(&lst, node);

	node = ft_lstnew(&c);
	ft_lstadd_back(&lst, node);

	node = ft_lstnew(&d);
	ft_lstadd_back(&lst, node);

	// Print list
	printf("Test 2 (four nodes): ");
	node = lst;
	while (node)
	{
		printf("%d -> ", *(int *)node->content);
		node = node->next;
	}
	printf("NULL\n");

	// Free list
	while (lst)
	{
		node = lst->next;
		free(lst);
		lst = node;
	}

	return (0);
}
*/