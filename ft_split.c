/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 22:05:11 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 15:55:48 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*free_arr(char **arr, size_t n)
{
	while (n > 0)
	{
		n--;
		free(arr[n]);
	}
	free(arr);
	return (NULL);
}

static size_t	n_strs(char const *s, char space)
{
	size_t	n;
	size_t	i;

	n = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] == space)
			i++;
		else if (s[i] != space)
		{
			while (s[i] && (s[i] != space))
				i++;
			n++;
		}
	}
	return (n);
}

static size_t	get_slen(char const *s, char c)
{
	size_t	len;

	len = 0;
	if (ft_strchr(s, c))
		len = ft_strchr(s, c) - s;
	else
		len = ft_strlen(s);
	return (len);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	size_t	len;
	size_t	i;

	if (!s)
		return (NULL);
	arr = ft_calloc(n_strs(s, c) + 1, sizeof(char *));
	if (!arr)
		return (NULL);
	i = 0;
	while (*s)
	{
		if (*s == c)
			s++;
		else if (*s)
		{
			len = get_slen(s, c);
			arr[i] = ft_substr(s, 0, len);
			if (!arr[i])
				free_arr(arr, i);
			s += len;
			i++;
		}
	}
	return (arr);
}
/*
int	main(void)
{
	char const *s = "        ";
	char c = ' ';
	size_t	i = 0;
	char **bullshit = ft_split(s, c);

	while (bullshit[i])
	{
		printf("%s\n", bullshit[i]);
		free(bullshit[i]);
		i++;
	}
	free(bullshit);
	return (0);
}*/