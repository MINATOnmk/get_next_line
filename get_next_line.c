/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 10:21:46 by mboulagh          #+#    #+#             */
/*   Updated: 2024/12/04 14:27:54 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char*read_join(int fd, char *remain)
{   
	char *buffer;
	int byte;
	  
	buffer = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return(free(remain),remain = NULL, NULL);
	byte = 1;
	while(byte > 0 && ft_strchr(remain,'\n') == 0)
	{
		byte = read(fd,buffer,BUFFER_SIZE);

		buffer[byte] = '\0';
		if (byte == -1)
			return(free(remain),free(buffer),NULL);
		remain = ft_strjoin(remain,buffer);
		if (!remain)
			return(free(buffer),NULL);
	}	
	free(buffer);
	buffer = NULL;
	return(remain);
}
static char *get_line(char *remain)
{
	char *new;
	size_t len;
	size_t i;

	
	len = 0;
	i = 0;
	// if (!remain)
	// 	return (NULL);
	while (remain[len]!='\0' && remain[len]!='\n')
		len++;
	if (remain[len]=='\n')
		len++;
	new = malloc(sizeof(char) *(len + 1));
	if (!new)
		return(NULL);
	while (i < len)
	{
		new[i] = remain[i];
		i++;
	}
	new[i]='\0';
	// free(remain);
	return (new);
}
static char *new_remain(char *remain)
{

	char *new;
	size_t len;
	size_t i;

	len = 0;
	i = 0;
	if (!remain)
		return (NULL);
	while (remain[len] != '\0' && remain[len]!='\n')
		len++;
	if (remain[len] == '\n')
		len++;
	new = ft_strdup(remain + len);
	if (!new)
		return (free(remain), remain = NULL, NULL);
	free(remain);
	remain = NULL;
	return(new);
}


char *get_next_line(int fd)
{
	static char *remain;
	char *line;
	
	if (fd < 0 || BUFFER_SIZE < 0)
		return(NULL);
	if (!remain)
		remain = ft_strdup("");
	if (!remain)
		return(NULL);
	remain = read_join(fd,remain);
	if (!remain || !remain[0])
		return(free(remain),remain = NULL,NULL);
	line = get_line(remain);
	if (!line)
		return (free(remain),remain = NULL,NULL);
	remain = new_remain(remain);
	if (!remain)
		return(NULL);
	return (line);
 }



































// int main()
// {
// 	int fd = open("txt.txt",O_RDONLY);
// 	char *ptr=get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// 	get_next_line(fd);
// // 	get_next_line(fd);
// // 	// free(ptr);
// // 	// system("leaks a.out");
// }	






// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	// printf("%s\n",get_next_line(fd));
	