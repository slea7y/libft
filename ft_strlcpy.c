/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 11:54:14 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/17 16:32:28 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	i;

	i = 0;
	if (dstsize > 0)
	{
		while (src[i] != '\0' && (i < dstsize - 1))
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	while (src[i] != '\0')
	{
		i++;
	}
	return (i);
}

// #include <stdio.h>
// int main(void)
// {
// 	char str[] = "bim booooo ";
// 	char sr[] = "blab" ;
// 	printf("%zu", ft_strlcpy(sr, str, 5));
// }
// #include <string.h>
// #include <stdio.h>
// int main(void)
// {
// 	char src[] = "chce spac";
// 	char dest[9];
// 	size_t result;

// 	result = strlcpy(dest, src, 7);
// 	printf ("%s\n", dest);
// 	printf ("%zu\n", result);

// 	return (0);
// }
