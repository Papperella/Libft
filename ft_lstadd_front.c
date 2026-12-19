/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:07:25 by paperella         #+#    #+#             */
/*   Updated: 2026/12/19 12:49:08 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*int	main(void)
{
	t_list	*lst;
	t_list	*node;
	int		a = 10;
	int		b = 20;
	int		c = 30;
	int		d = 5;

	lst = NULL;

	// Create initial list
	node = ft_lstnew(&a);
	lst = node;

	node = ft_lstnew(&b);
	lst->next = node;

	node = ft_lstnew(&c);
	lst->next->next = node;

	// Add new element at the front
	node = ft_lstnew(&d);
	ft_lstadd_front(&lst, node);

	// Print list
	while (lst)
	{
		printf("%d -> ", *(int *)lst->content);
		lst = lst->next;
	}
	printf("NULL\n");

	return (0);
}*/