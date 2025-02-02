/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 04:57:24 by mboulagh          #+#    #+#             */
/*   Updated: 2025/01/29 05:48:27 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*read_fd(int fd, char	*line)
{
	char	*buffer;
	int		r;

	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (free(line), line = NULL, NULL);
	r = 1;
	while (r > 0 && ft_strchr(line, '\n') == 0)
	{
		r = read(fd, buffer, BUFFER_SIZE);
		if (r == -1)
			return (free(line), free(buffer), NULL);
		buffer[r] = '\0';
		line = ft_strjoin(line, buffer);
		if (!line)
			break ;
	}
	free(buffer);
	buffer = NULL;
	return (free(buffer), buffer = NULL, line);
}

static char	*next_line(char *remain)
{
	char	*line;
	int		i;
	int		len;

	i = 0;
	len = 0;
	while (remain[len] != '\n' && remain[len] != '\0')
		len++;
	if (remain[len] == '\n')
		len++;
	line = (char *)malloc((len + 1) * sizeof(char));
	if (!line)
		return (NULL);
	while (i < len)
	{
		line[i] = remain[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

static char	*delete_line(char *line)
{
	char	*new;
	int		i;
	int		len;

	i = 0;
	len = 0;
	if (!line[len])
		return (free(line), line = NULL, NULL);
	while (line[len] != '\n' && line[len] != '\0')
		len++;
	if (line[len] == '\n')
		len++;
	new = ft_strdup(line + len);
	if (!new)
		return (free(line), line = NULL, NULL);
	while (line[len] != '\0')
	{
		new[i] = line[len];
		i++;
		len++;
	}
	new[i] = '\0';
	return (free(line), line = NULL, new);
}

char	*get_next_line(int fd)
{
	static char	*remain;
	char		*line;

	if (fd < 0 || BUFFER_SIZE < 0)
		return (NULL);
	if (!remain)
		remain = ft_strdup("");
	if (!remain)
		return (NULL);
	remain = read_fd(fd, remain);
	if (!remain)
		return (NULL);
	if (remain[0] == '\0')
		return (free(remain), remain = NULL, NULL);
	line = next_line(remain);
	if (!line || line[0] == '\0')
		return (free(remain), remain = NULL, NULL);
	remain = delete_line(remain);
	return (line);
}
