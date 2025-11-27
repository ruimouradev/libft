/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rusilva- <rusilva-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 15:11:27 by rusilva-          #+#    #+#             */
/*   Updated: 2025/10/30 16:18:35 by rusilva-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_l;
	t_list	*new_n;
	void	*content;

	if (!lst || !f)
		return (NULL);
	new_l = NULL;
	while (lst)
	{
		content = f(lst->content);
		new_n = ft_lstnew(content);
		if (!new_n)
		{
			if (del)
				del(content);
			ft_lstclear(&new_l, del);
			return (NULL);
		}
		ft_lstadd_back(&new_l, new_n);
		lst = lst->next;
	}
	return (new_l);
}
/*  void *add_one(void *content)
{
	int *n = malloc(sizeof(int));
	*n = *(int *)content + 1;
	return n;
}

void del_int(void *content) 
{ 
	free(content); 
}

int main(void)
{
    int x = 5;
    t_list *lst = ft_lstnew(&x);
    t_list *new = ft_lstmap(lst, add_one, del_int);
    printf("%d\n",*(int *)new->content);
}  */
