/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paperella <paperella@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:28:30 by paperella         #+#    #+#             */
/*   Updated: 2026/12/15 21:52:13 by paperella        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strtrim(char const *s1, char const *set)
{
    char    *trim;
    size_t  s1_zero;
    size_t  s1_fin;

    if (!s1 || !set)
        return (NULL);
    s1_zero = 0;
    s1_fin = ft_strlen(s1) - 1;
    while (s1[s1_zero] && ft_strchr(set, s1[s1_zero]))
        s1_zero++;
    while (s1_fin > s1_zero && ft_strchr(set, s1[s1_fin]))
        s1_fin--;
    trim = (char *)malloc(sizeof(char) * (s1_fin - s1_zero + 1));
    if (!trim)
        return (NULL);
    ft_strlcpy(trim, &s1[s1_zero], s1_fin - s1_zero + 2);
    return (trim);
}

// int main()
// {
//     char str[] = "bananananaaaaaaaaMINIONSbanaaaaaannanana";
//     char set[] = "ban";
    
//     printf("%s\n", ft_strtrim(str, set));
//     return(0);
// }