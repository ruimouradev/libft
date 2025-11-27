/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 13:20:49 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 16:17:08 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/* int main(void)
{
	t_list *head = ft_lstnew("AAAAA");
	t_list *new = ft_lstnew("BBBBB");
	ft_lstadd_front(&head, new);
	printf("%s\n", (char *)head->content);
}  */
