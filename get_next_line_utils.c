/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 15:10:38 by mboulagh          #+#    #+#             */
/*   Updated: 2024/12/04 12:31:52 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"


size_t ft_strlen(char *ptr)
{
	size_t i;
	
	i = 0;
	if (!ptr)
		return 0;
	while (ptr[i])
		i++;
	return i;
}

char *ft_strchr(char *ptr, char c)
{
	int i;

	i = 0;
	if (!ptr)
		return (NULL);
	while (ptr[i])
	{
		if(ptr[i] == c)
			return(ptr + i);
		i++;
	}	
	if (ptr[i] == c)
		return(ptr + i);
	return(NULL);
}
char *ft_strdup(char *ptr)
{
	size_t i;
	char *dup;
	
	i= 0;
	if (!ptr)
		return(NULL);
	dup = malloc(ft_strlen(ptr) + 1);
	if (!dup)
		return (NULL);
	while(ptr[i])
	{
		dup[i] = ptr[i];
		i++;
	}
	dup[i] = '\0';
	return(dup);
}
char *ft_strjoin(char *remain,char *buffer)
{
	size_t i;
	size_t j;
	char *new;
	
	i = 0;
	j = 0;
	if (!remain || !buffer)
		return(NULL);
	new = malloc(ft_strlen(remain)+ft_strlen(buffer) + 1);
	if (!new)
		return(free(remain),remain=NULL,NULL);
	while (remain[i])
	{
		new[i] = remain[i];
		i++;
	}
	while (buffer[j])
	{
		new[i] = buffer[j];
		i++;
		j++;
	}
	free(remain);
	remain =NULL;
	new[i]='\0';
	return(new);
}

