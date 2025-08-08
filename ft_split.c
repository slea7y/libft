/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 18:43:17 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/21 21:21:40 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_wordcount(char const *s, char separator)
{
	int	words;
	int	i;

	words = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == separator)
			i++;
		if (s[i])
			words++;
		while (s[i] && s[i] != separator)
			i++;
	}
	return (words);
}

static void	ft_cpystr(char **giga_a, char const *s, char c)
{
	int	i;
	int	start;
	int	word_i;

	word_i = 0;
	start = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > start)
		{
			ft_memcpy(giga_a[word_i], &s[start], (i - start));
			giga_a[word_i][i - start] = '\0';
			word_i++;
		}
	}
}

static int	ft_allo(char **giga_a, char const *s, char c)
{
	int	i;
	int	start;
	int	word_i;

	word_i = 0;
	start = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > start)
		{
			giga_a[word_i] = ft_calloc(i - start + 1, sizeof(char));
			if (!giga_a[word_i])
				return (0);
			word_i++;
		}
	}
	return (1);
}

char	**ft_split(char const *s, char c)
{
	int		words;
	char	**giga_a;
	int		i;

	i = 0;
	if (!s)
		return (NULL);
	words = ft_wordcount(s, c);
	giga_a = ft_calloc((words + 1), sizeof(char *));
	if (!giga_a)
		return (NULL);
	if (!words)
		return (giga_a);
	if (ft_allo(giga_a, s, c) == 0)
	{
		while (giga_a[i] != NULL)
			free(giga_a[i++]);
		free(giga_a);
		return (NULL);
	}
	ft_cpystr(giga_a, s, c);
	return (giga_a);
}

//ftallo allocates memeory for the worlds
//and we can say that free is like clean up :-)
// #include <stdio.h>
// int main()
// {
// 	char s[] = "Hello, world blab";
// 	char separator = ' ';

// 	printf("%d", ft_wordcount(s, separator));
// }
// static	ft_wordfill();
	// if	(g != '\0')
	// 	return (ft_strdup(""));
// int main() {
// 	int i = 0;
// 	while (ret[i] != NULL) {
// 		printf("%s\n", ret[i]);
// 		i++;
// 	}
// 	return 0;
//  }
