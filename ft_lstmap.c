/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 21:23:47 by paperella         #+#    #+#             */
/*   Updated: 2026/12/19 12:54:23 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*fin_lst;
	t_list	*add_node;
	void	*save;

	if (!lst || !f)
		return (NULL);
	fin_lst = NULL;
	save = NULL;
	while (lst)
	{
		save = f((lst->content));
		add_node = ft_lstnew(save);
		if (!add_node)
		{
			del(save);
			ft_lstclear(&fin_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&fin_lst, add_node);
		lst = lst->next;
	}
	return (fin_lst);
}
/*
void    *ft_add_one(void *content)
{
    int *num;

    num = malloc(sizeof(int));
    if (!num)
        return (NULL);
    *num = *(int *)content + 1;
    return (num);
}

void    ft_del(void *content)
{
    free(content);
}

int main(void)
{
    t_list  *lst;
    t_list  *result;
    int     a = 1;
    int     b = 2;
    int     c = 3;

    lst = NULL;
    ft_lstadd_back(&lst, ft_lstnew(&a));
    ft_lstadd_back(&lst, ft_lstnew(&b));
    ft_lstadd_back(&lst, ft_lstnew(&c));

    result = ft_lstmap(lst, ft_add_one, ft_del);

    printf("Original list: ");
    while (lst)
    {
        printf("%d ", *(int *)lst->content);
        lst = lst->next;
    }

    printf("\nMapped list: ");
    while (result)
    {
        printf("%d ", *(int *)result->content);
        result = result->next;
    }
    printf("\n");

    return (0);
}*/