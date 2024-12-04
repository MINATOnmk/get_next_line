/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 19:17:25 by mboulagh          #+#    #+#             */
/*   Updated: 2024/12/04 12:34:11 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/uio.h>
#include <fcntl.h>
#include <errno.h>

// char *read_join(int fd, char *remain);
// char *get_line(char *remain);
// char *new_remain(char *remain);
char *get_next_line(int fd);
size_t ft_strlen(char *ptr);
char *ft_strchr(char *ptr, char c);
char *ft_strdup(char *ptr);
char *ft_strjoin(char *remain,char *buffer);

#ifndef BUFFER_SIZE
#define BUFFER_SIZE 10
#endif //BUFFER_SIZE

#endif //GET_NEXT_LINE_H