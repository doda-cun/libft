/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doda-cun <doda-cun@student.codam.nl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/08 19:55:49 by doda-cun          #+#    #+#             */
/*   Updated: 2024/10/09 16:33:21 by doda-cun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_atoi(const char *str)
{
    int i;
    int sign;
    int res;

    i = 0;
    sign = 1;
    res = 0;
    
    while ((str[i] == ' ') || (str[i] >= 9 && str[i] <= 13))
        i++;
    if ((str[i] == '+') || (str[i] == '-'))
    {
        if (str[i] == '-')
            sign = -sign;
        i++;
    }
   while ((str[i] >= '0') && (str[i] <= '9'))
   {
     res = res * 10 + str[i] - '0';
     i++;
   }
   return (res * sign);
}

int main()
{
    char test[] = "     --+-176al3";
    printf ("the atoi of %s is : %d",test,ft_atoi(test));
    return(0);
}