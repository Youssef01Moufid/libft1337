/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoufid <ymoufid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 14:11:02 by ymoufid           #+#    #+#             */
/*   Updated: 2025/11/02 15:53:42 by ymoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_countw(char const *s, char c)
{
	size_t	i;
	size_t	count;
	int		fl;

	fl = 0;
	i = 0;
	count = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] != c)
		{
			if (fl == 0)
			{
				count++;
				fl = 1;
			}
		}
		else
			fl = 0;
		i++;
	}
	return (count);
}

static char	*ft_word(char const *str, char c, size_t *i)
{
	size_t	count;
	size_t	j;
	char	*s;
	size_t	k;

	k = 0;
	count = 0;
	j = *i;
	if (!str)
		return (NULL);
	while (str[*i] && str[*i] != c)
	{
		count++;
		(*i)++;
	}
	s = malloc((count + 1) * sizeof(char));
	if (!s)
		return (NULL);
	while (k < count)
	{
		s[k] = str[j + k];
		k++;
	}
	s[count] = '\0';
	return (s);
}

static void	free_all(char **str, size_t j)
{
	size_t	i;

	if (!str)
		return ;
	i = 0;
	while (i < j)
	{
		free(str[i]);
		i++;
	}
	free(str);
}

static char const	*ft_init(char const *s, size_t *i, size_t *j)
{
	*i = 0;
	*j = 0;
	if (!s)
		return (NULL);
	return (s);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	char	**str;
	size_t	j;

	if (!ft_init(s, &i, &j))
		return (NULL);
	str = malloc((ft_countw(s, c) + 1) * sizeof(char *));
	if (!str)
		return (NULL);
	while (s[i])
	{
		if (s[i] == c)
			i++;
		else
		{
			str[j] = ft_word(s, c, &i);
			if (!str[j])
				return (free_all(str, j), NULL);
			j++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	str[j] = NULL;
	return (str);
}
