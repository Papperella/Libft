/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:51:53 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 21:08:49 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
	free(*lst);
	*lst = NULL;
}
/*
void	del_content(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*lst;
	t_list	*node;
	int		*a;
	int		*b;
	int		*c;

	lst = NULL;

	// Allocate content
	a = malloc(sizeof(int));
	b = malloc(sizeof(int));
	c = malloc(sizeof(int));

	if (!a || !b || !c)
		return (1);

	*a = 10;
	*b = 20;
	*c = 30;

	// Create nodes
	ft_lstadd_back(&lst, ft_lstnew(a));
	ft_lstadd_back(&lst, ft_lstnew(b));
	ft_lstadd_back(&lst, ft_lstnew(c));

	// Print before deletion
	printf("Before clear: ");
	node = lst;
	while (node)
	{
		printf("%d -> ", *(int *)node->content);
		node = node->next;
	}
	printf("NULL\n");

	// Clear list
	ft_lstclear(&lst, del_content);

	// Check result
	printf("After clear: %p\n", (void *)lst);

	return (0);
}*/