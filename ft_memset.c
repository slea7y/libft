/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 18:16:17 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/17 16:36:28 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	size_t			i;
	unsigned char	*memblock;

	i = 0;
	memblock = (unsigned char *)b;
	while (i < len)
	{
		memblock[i] = (unsigned char)c;
		i++;
	}
	return (b);
}

// #include <stdio.h>
// #include <string.h>

// // int main()
// // {
// // 	printf("%s", ft_memset())
// // }
// #include <string.h>
// #include <stdio.h>

//  int main(void)
// {
// 	char	str[] = "guga gaga";

// 	printf("\nBefore memset(): %s\n", str);
// 	ft_memset(str + 5, '.', 4);
// 	// memset(str + 5, '.' *sizeof(char));
// 	printf("After memset(): %s", str);
// 	return (0);
// }
