/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 11:03:48 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/16 23:26:36 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char		*tempdst;
	const unsigned char	*tempsrc;

	if ((!dst && !src) || len == 0)
		return (dst);
	tempdst = (unsigned char *)dst;
	tempsrc = (const unsigned char *)src;
	if (tempdst < tempsrc)
	{
		while (len--)
			*tempdst++ = *tempsrc++;
	}
	else
	{
		tempdst += len;
		tempsrc += len;
		while (len--)
			*(--tempdst) = *(--tempsrc);
	}
	return (dst);
}
//reduce this with memcpy
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	char str[100] = "Learningisfun";
// 	char *first;
// 	char *second = NULL;
// 	first = str;
// 	first = str;

// 	memcpy(first + 8, first, 10);
// 	printf	("%s\n", str);
// 	memmove(second + 8, first, 10);
// 	printf	("%s\n", str);
// }
// Sample program to show that memmove() is better than
// memcpy() when addresses overlap.
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	char str[100] = "Learningisfun";
// 	char *first, *second;
// 	first = str;
// 	second = str;
// 	printf("Original string :%s\n ", str);

// 	// when overlap happens then it just ignore it
// 	memcpy(first + 8, first, 10);
// 	printf("memcpy overlap : %s\n ", str);

// 	// when overlap it start from first position
// 	memmove(second + 8, first, 10);
// 	printf("memmove overlap : %s\n ", str);

// 	return 0;
// }
// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[100] = "Learningisfun";
//     char *first;
//     char *second;

//     first = str;
//     second = str + 20;  // Ensure 'second' points to a valid location

//     // Perform memcpy safely
//     memcpy(first + 8, first, 10);
//     printf("%s\n", str);  // Prints modified string after memcpy
//     printf("%s\n", str);  // Prints modified string after memmove

//     return 0;
// }
