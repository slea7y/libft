/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 18:42:42 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/20 15:14:11 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*dups;

	if (!s1 || !set)
		return (NULL);
	if (ft_strlen(s1) == 0)
		return (ft_strdup(""));
	start = 0;
	end = ft_strlen(s1) - 1;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	while (end > start && s1[end] && ft_strchr(set, s1[end]))
		--end;
	if (start == ft_strlen(s1))
		return (ft_strdup(""));
	dups = malloc(end - start + 2);
	if (!dups)
		return (NULL);
	ft_strlcpy(dups, &s1[start], end - start + 2);
	return (dups);
}
