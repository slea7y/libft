/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 16:23:21 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/17 16:31:29 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*ptr1;
	unsigned char	*ptr2;

	i = 0;
	ptr1 = (unsigned char *)s1;
	ptr2 = (unsigned char *)s2;
	while (i < n)
	{
		if ((unsigned char)ptr1[i] != (unsigned char)ptr2[i])
			return ((unsigned char)ptr1[i] - (unsigned char)ptr2[i]);
		i++;
	}
	return (0);
}

// #include <stdio.h>
// int main()
// {
// 	char klacz[] = "aaa";
// 	char m[] = "aaa";
// 	size_t result;

// 	result = ft_memcmp(klacz, m, 3);
// 	printf("%zu", result);
// }
// #include <stdio.h>
// #include <string.h>

// int main(void)
// {
// 	char a[] = "aaa";
// 	char b[] = "aaa";
// 	size_t result;

// 	result = memcmp(a, b, 3);
// 	printf("%zu", result);
// }
