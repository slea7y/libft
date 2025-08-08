/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majkijew <majkijew@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 17:14:53 by majkijew          #+#    #+#             */
/*   Updated: 2025/03/21 20:25:51 by majkijew         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*fnode;

	fnode = malloc(sizeof(t_list));
	if (!fnode)
		return (NULL);
	fnode->content = content;
	fnode->next = NULL;
	return (fnode);
}
