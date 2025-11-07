/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoufid <ymoufid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 16:16:08 by ymoufid           #+#    #+#             */
/*   Updated: 2025/11/01 17:01:40 by ymoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len_dest;
	size_t	len_src;

	len_src = ft_strlen(src);
	if (!dest && size == 0)
		return (len_src);
	len_dest = ft_strlen(dest);
	if (len_dest >= size)
		return (size + len_src);
	i = len_dest;
	j = 0;
	while ((j < size - len_dest - 1) && src[j])
	{
		dest[i] = src[j];
		j++;
		i++;
	}
	dest[i] = '\0';
	return (len_dest + len_src);
}
