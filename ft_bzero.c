/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/12 13:52:10 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/16 21:07:27 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*tempptr;

	tempptr = (unsigned char *)s;
	i = 0;
	while (n > i)
	{
		tempptr[i] = 0;
		i++;
	}
}
// #include <stdio.h>
// #include <strings.h>
// int main()
// {
// 	char str[] = "test 123";
// 	ft_bzero(str + 1, 1);
// 	printf ("\n my bzerrro: %s\n", str);
// 	char str1[] = "test 123";
// 	bzero(str1 + 1, 1);
// 	printf ("\n real bzerrro: %s\n", str1);
// }
// printf("\nBefore memset(): %s\n", str);
// 	ft_memset(str + 5, '.', 4);
// 	// memset(str + 5, '.' *sizeof(char));
// 	printf("After memset(): %s", str);
// 	return (0);
// }
// int main()
// {
// 	char buffer1[80];
// 	ft_bzero(buffer1, 80);
// 	char buffer[80];
// 	bzero (buffer, 80);
// }
