/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 19:17:25 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/27 17:45:07 by mboulagh         ###   ########.fr       */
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
// #include <sys/limits.h>

size_t ft_strlen(char *ptr, char c);
char *ft_strndup(char *s1, size_t n);
char *ft_strchr1(char *ptr);
char	*ft_strjoin(char  *s1, char *s2);



#ifndef BUFFER_SIZE
#define BUFFER_SIZE 10
#endif //BUFFER_SIZE

#endif //GET_NEXT_LINE_H