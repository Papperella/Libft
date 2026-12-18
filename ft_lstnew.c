/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 17:38:05 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 18:05:04 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list		*newelem;

	newelem = (t_list *)malloc(sizeof(t_list));
	if (!newelem)
		return (NULL);
	newelem->content = content;
	newelem->next = NULL;
	return (newelem);
}
/*
int	main(void)
{
	t_list	*node;

	// Test 1: String content
	node = ft_lstnew("Hello 42!");
	if (!node)
		return (1);
	printf("Test 1: %s\n", (char *)node->content);
	printf("Test 1 next: %p\n", (void *)node->next);
	free(node);

	// Test 2: NULL content
	node = ft_lstnew(NULL);
	if (!node)
		return (1);
	printf("Test 2 content: %p\n", node->content);
	printf("Test 2 next: %p\n", (void *)node->next);
	free(node);

	// Test 3: Integer content
	int number = 42;
	node = ft_lstnew(&number);
	if (!node)
		return (1);
	printf("Test 3: %d\n", *(int *)node->content);
	free(node);

	return (0);
}*/