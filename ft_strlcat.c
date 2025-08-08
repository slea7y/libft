/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 15:57:48 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/17 16:32:07 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	lensrc;
	size_t	lendst;

	i = 0;
	lensrc = 0;
	lendst = 0;
	while (src[lensrc] != '\0')
		lensrc++;
	while (dst[lendst] != '\0')
		lendst++;
	if (dstsize <= lendst)
		return (dstsize + lensrc);
	while (src[i] != '\0' && (lendst + i < dstsize - 1))
	{
		dst[lendst + i] = src[i];
		i++;
	}
	dst[lendst + i] = '\0';
	return (lensrc + lendst);
}
	// if (M= dstsize)
	// 	return (i + b);
	// if ((b < dstsize - 1) && src[i] != '\0')
	// {
	// 	dst[b] = src[i];
	// 	i++;
	// 	b++;
	// }
	// return (i + b);
	// dst[b] = '\0';

// #include "libft.h"
// // size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
// // {
// // 	size_t	i;
// // 	size_t b;
// // 	i = 0;
// // 	b = 0;
// // 	if (dstsize > 0)
// // 	{
// // 		while (dst[i] != '\0' && (i < dstsize - 1))
// // 		{
// // 			i++;
// // 		}
// // 		while (src[i] != '\0' && dst[b] != '\0')
// // 		{
// // 			src[i] = dst[b];
// // 			b++;
// // 		}
// // 	}
// // 	return (i + b);
// // }
// #include <stdio.h>
// int main()
// {
// 	char src[20] = "bla";
// 	char dest[] = "blub";
// 	size_t result;
// 	result = ft_strlcat(dest, src, sizeof(dest));
// 	printf("%zu", ft_strlcat(dest, src, sizeof(dest)));
// }
// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	char dst[20] = "gugu";
// 	char src[] = "gaga";
// 	size_t result = strlcat(dst, src, 7);
// 	printf("%s\n", dst);
// 	printf("%zu\n", result);
// }
