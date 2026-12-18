/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:03:53 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 16:40:37 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	size_t	len;
	char	*new;

	len = ft_strlen(s);
	if (!s || !f)
		return (NULL);
	new = ft_calloc(len + 1, sizeof(char));
	if (!new)
		return (NULL);
	i = 0;
	while (i < len)
	{
		new[i] = f(i, s[i]);
		printf("i = %zu, char = %c\n", i, s[i]);
		i++;
	}
	return (new);
}
/*
char	ft_tupper(unsigned int i, char str)
{
	printf("My inner function: index = %u and %c\n", i, str);
	if (str >= 'a' && str <= 'z')
		return (str - 32);
	return (str);
}

int	main(void)
{
	char str[100] = "hello world!";
	printf("The result is %s\n", str);
	char *result = ft_strmapi(str, ft_tupper);
	printf("The result is %s\n", result);
	return (0);
}*/