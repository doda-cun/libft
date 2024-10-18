/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 12:04:38 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/17 14:40:36 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_calloc (size_t count, size_t size)
{
    void *ptr;
    
    ptr = malloc(count * size);
    
    if (ptr == 0)
    {
        return (NULL);
    }
    ft_bzero(ptr,count * size);
    return (ptr);
}