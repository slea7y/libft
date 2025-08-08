/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 17:19:19 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/20 16:37:44 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t			i;
	size_t			b;

	b = 0;
	if (needle[0] == '\0')
		return ((char *)haystack);
	while ((b < len) && haystack[b] != '\0')
	{
		i = 0;
		while (haystack[b + i] == needle[i] && haystack[b + i] != '\0'
			&& needle[i] != '\0' && b + i < len)
			i++;
		if (needle[i] == '\0')
			return ((char *)haystack + b);
		b++;
	}
	return (NULL);
}

// #include <stdio.h>
// #include <string.h>

// int main(void)
// {

// 	char *result = strnstr("Hello, world", "world", 13);

// 	printf("%s\n", result);

// 	//when there is no needle in the haystack bc the len is to smal
// 	char *resutl1 = strnstr("Hello, world", "world", 5);
// 	printf("%s\n", resutl1);

// 	//when one str is empty
// 	char *resutl2 = strnstr("Hello, world", "", 5);
// 	printf("%s", resutl2);
// }
