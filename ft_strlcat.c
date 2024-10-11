/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/08 18:57:40 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/11 12:01:00 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

size_t ft_strlcat(char *dest, char *src, size_t destsize)
{
    size_t src_len;
    size_t dest_len;

    src_len = ft_strlen(src);
    dest_len = ft_strlen(dest);
    
    if (dest_len >= destsize)
    {
        dest_len = destsize;
    }
    if (dest_len == destsize)
    {
        return(destsize + src_len);
    }
    if (src_len < destsize - dest_len)
    {
        ft_memcpy(dest + dest_len, src, src_len +1);
    }
    else
    {
        ft_memcpy(dest + dest_len, src, destsize - dest_len -1);
        dest[destsize - 1] = '\0';
    }
    return (dest_len + src_len);
}