/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 04:57:29 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 05:47:12 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_strlen(char *s)
{
	int	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strdup( char *s1)
{
	char		*ptr;
	size_t		len;
	size_t		i;

	len = ft_strlen(s1);
	i = 0;
	ptr = (char *)malloc((len + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	while (i < len)
	{
		ptr[i] = (char)s1[i];
		i++;
	}
	ptr[i] = '\0';
	return ((char *)ptr);
}

char	*ft_strchr( char *str, char c)
{
	char			*ptr;
	size_t			i;
	size_t			len;

	if (!str)
		return (NULL);
	len = ft_strlen(str);
	ptr = (char *)str;
	i = 0;
	while (i <= len)
	{
		if (ptr[i] == (char)c)
			return ((char *)&ptr[i]);
		i++;
	}
	if (c == '\0')
		return ((char *)(ptr + i));
	return (NULL);
}

char	*ft_strjoin(char *s1, char *s2)
{
	char	*ptr;
	int		i;
	int		j;

	i = 0;
	j = 0;
	ptr = (char *)malloc(ft_strlen(s1)+ft_strlen(s2) + 1);
	if (!ptr)
		return (free(s1), s1 = NULL, NULL);
	while (s1[i] != '\0')
	{
		ptr[i] = s1[i];
		i++;
	}
	while (s2[j] != '\0')
	{
		ptr[i] = s2[j];
		i++;
		j++;
	}
	ptr[i] = '\0';
	return (free(s1), s1 = NULL, ptr);
}
