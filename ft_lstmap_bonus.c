/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoufid <ymoufid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 16:51:17 by ymoufid           #+#    #+#             */
/*   Updated: 2025/11/02 17:09:43 by ymoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*n_nd;
	t_list	*n_lst;
	void	*new_cont;

	n_lst = NULL;
	if (!f || !del || !lst)
		return (NULL);
	while (lst)
	{
		new_cont = f (lst->content);
		if (!new_cont)
			return (ft_lstclear(&n_lst, del), NULL);
		n_nd = ft_lstnew(new_cont);
		if (!n_nd)
		{
			del(new_cont);
			ft_lstclear(&n_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&n_lst, n_nd);
		lst = lst->next;
	}
	return (n_lst);
}
