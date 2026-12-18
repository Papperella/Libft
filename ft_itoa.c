/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:15:51 by paperella         #+#    #+#             */
/*   Updated: 2026/12/18 15:50:24 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_swap(char *a, char *b)
{
	char	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

static char	*ft_strrev(char *s)
{
	int	first;
	int	last;

	first = 0;
	last = ft_strlen(s) - 1;
	while (first < last)
	{
		ft_swap(&s[first], &s[last]);
		first++;
		last--;
	}
	return (s);
}

static int	int_strlen(long nb)
{
	unsigned int	i;

	i = 0;
	if (nb < 0)
	{
		i++;
		nb *= -1;
	}
	if (nb == 0)
		i++;
	while (nb != 0)
	{
		nb = (nb / 10);
		i++;
	}
	return (i);
}

static void	toolong_itoa(char *s, long nb)
{
	int	i;

	i = 0;
	if (nb < 0)
	{
		s[i++] = '-';
		nb *= -1;
	}
	if (nb == 0)
		s[i++] = '0';
	while (nb)
	{
		s[i++] = ((nb % 10) + '0');
		nb = (nb / 10);
	}
	if (s[0] == '-')
		(ft_strrev(s + 1));
	else
		(ft_strrev(s));
}

char	*ft_itoa(int n)
{
	long	nb;
	int		len;
	char	*s;

	nb = n;
	len = int_strlen(nb);
	s = ft_calloc(len + 1, sizeof(char));
	if (!s)
		return (NULL);
	toolong_itoa(s, nb);
	return (s);
}
/*
int	main(void)
{
	printf("%s\n", ft_itoa(-2147483648));
	return(0);
}*/