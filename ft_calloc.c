/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gb-c-d-p <gb-c-d-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:23:42 by gb-c-d-p          #+#    #+#             */
/*   Updated: 2026/12/07 16:40:42 by gb-c-d-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include <string.h>
#include <stdint.h>
#include <limits.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char *tmp;
    size_t  i;

    i = 0;
    if (nmemb == 0 || size == 0)
    {
        nmemb = 1;
        size = 1;
    }
    else if (nmemb > INT_MAX / size)
        return (0);
    tmp = malloc(nmemb * sizeof size);
    if (!tmp)
        return (0);
    while (i < nmemb * size)
    {
        tmp[i] = 0;
        i++;
    }
    return (tmp);
}
/*
int main(void)
{
    size_t  i;
    int     *arr;
    char    *str;
    void    *ptr;

    // 1. Normal allocation
    printf("\n--- Normal allocation ---\n");
    arr = ft_calloc(5, sizeof(int));
    if (!arr)
        printf("FAIL: allocation returned NULL\n");
    else
    {
        for (i = 0; i < 5; i++)
            printf("arr[%zu] = %d\n", i, arr[i]);
        free(arr);
        printf("PASS: normal allocation\n");
    }

    // 2. Memory must be zeroed
    printf("\n--- Zero initialization ---\n");
    str = ft_calloc(10, sizeof(char));
    if (!str)
        printf("FAIL: allocation returned NULL\n");
    else
    {
        for (i = 0; i < 10; i++)
        {
            if (str[i] != '\0')
                printf("FAIL: byte %zu is not zero\n", i);
        }
        printf("PASS: memory initialized to zero\n");
        free(str);
    }

    // 3. nmemb = 0
    printf("\n--- Zero elements ---\n");
    ptr = ft_calloc(0, sizeof(int));
    printf("ft_calloc(0, sizeof(int)) = %p\n", ptr);
    free(ptr);

    // 4. size = 0
    printf("\n--- Zero size ---\n");
    ptr = ft_calloc(5, 0);
    printf("ft_calloc(5, 0) = %p\n", ptr);
    free(ptr);

    // 5. Both arguments zero
    printf("\n--- Both arguments zero ---\n");
    ptr = ft_calloc(0, 0);
    printf("ft_calloc(0, 0) = %p\n", ptr);
    free(ptr);

    // 6. Single element
    printf("\n--- Single element ---\n");
    arr = ft_calloc(1, sizeof(int));
    if (arr)
    {
        printf("Value = %d\n", arr[0]);
        free(arr);
        printf("PASS: single element\n");
    }
    else
        printf("FAIL: allocation returned NULL\n");

    // 7. Large allocation
    printf("\n--- Large allocation ---\n");
    ptr = ft_calloc(100000, sizeof(char));
    if (ptr)
    {
        printf("PASS: large allocation\n");
        free(ptr);
    }
    else
        printf("FAIL: large allocation returned NULL\n");

    // 8. Overflow protection
    printf("\n--- Integer overflow ---\n");
    ptr = ft_calloc(SIZE_MAX, 2);
    if (!ptr)
        printf("PASS: overflow handled\n");
    else
    {
        printf("FAIL: overflow not handled\n");
        free(ptr);
    }

    // 9. Maximum size multiplied by zero
    printf("\n--- SIZE_MAX with zero ---\n");
    ptr = ft_calloc(SIZE_MAX, 0);
    printf("ft_calloc(SIZE_MAX, 0) = %p\n", ptr);
    free(ptr);

    // 10. Large multiplication overflow
    printf("\n--- Multiplication overflow ---\n");
    ptr = ft_calloc(SIZE_MAX / 2 + 1, 2);
    if (!ptr)
        printf("PASS: multiplication overflow handled\n");
    else
    {
        printf("FAIL: multiplication overflow not handled\n");
        free(ptr);
    }

    return (0);
}*/