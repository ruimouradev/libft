/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 14:38:43 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 16:17:43 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/* void	del_content(void *content)
{
	free(content);
} */
/* int	main(void)
{
	t_list *node = malloc(sizeof(t_list));
	ft_lstdelone(node, del_content);
} */
