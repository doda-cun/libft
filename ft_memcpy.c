/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 15:08:24 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/11 12:00:18 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

void *ft_memcpy(void *dst, const void *src, size_t n)
{
   unsigned char *tmp_dst;
   unsigned char *tmp_src; 

   tmp_dst = (unsigned char *) dst;
   tmp_src = (unsigned char *) src;

   if (dst == (void *)0 && src == (void *)0)
    {   
        return(dst);
    }
    while (n > 0)
   {
    *(tmp_dst++) = *(tmp_src++);
        n--;
   }
    return(dst);
}