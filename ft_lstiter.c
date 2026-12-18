/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 21:10:21 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 21:22:48 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list		*temp;

	if (!lst || !f)
		return ;
	temp = lst;
	while (temp)
	{
		f(temp->content);
		temp = temp->next;
	}
}
/*
void	double_content(void *content)
{
	int	*number;

	number = (int *)content;
	*number = *number * 2;
}

int	main(void)
{
	t_list	*lst;
	t_list	*node;
	int		a = 10;
	int		b = 20;
	int		c = 30;

	// Create list
	lst = ft_lstnew(&a);
	ft_lstadd_back(&lst, ft_lstnew(&b));
	ft_lstadd_back(&lst, ft_lstnew(&c));

	// Print before iteration
	printf("Before: ");
	node = lst;
	while (node)
	{
		printf("%d -> ", *(int *)node->content);
		node = node->next;
	}
	printf("NULL\n");

	// Apply function to every node
	ft_lstiter(lst, double_content);

	// Print after iteration
	printf("After:  ");
	node = lst;
	while (node)
	{
		printf("%d -> ", *(int *)node->content);
		node = node->next;
	}
	printf("NULL\n");

	// Free nodes (content is stack allocated)
	while (lst)
	{
		node = lst->next;
		free(lst);
		lst = node;
	}

	return (0);
}*/