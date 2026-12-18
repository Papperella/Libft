/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:32:28 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 21:02:06 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/*
void	del_content(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*node;
	int		*number;

	// Allocate memory for content
	number = malloc(sizeof(int));
	if (!number)
		return (1);
	*number = 42;

	// Create node
	node = ft_lstnew(number);
	if (!node)
	{
		free(number);
		return (1);
	}

	printf("Before deletion: %d\n", *(int *)node->content);

	// Delete node
	ft_lstdelone(node, del_content);

	printf("Node successfully deleted!\n");

	return (0);
}*/