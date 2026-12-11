/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 15:58:21 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/11 18:28:15 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_substr(char const *s, unsigned int start, size_t len)
{
    char    *substr;
    size_t  sizestr;
    size_t  i;

    i = 0;
    if (!s)
        return (NULL);
    sizestr = ft_strlen(s);
    if (start >= sizestr)
        return (ft_strdup(""));
    if (len > sizestr - start)
        len = sizestr - start;
    substr = ft_calloc(len + 1, sizeof (char));
    if (!substr)
        return (NULL);
    while (i < len)
    {
        substr[i] = s[start + i];
        i++;
    }
    substr[i] = '\0';
    return (substr);
}

// int main()
// {
//     char *s = "hello world";
    
//     printf("%s\n", ft_substr(s, 5, 6));
//     return(0);
// }