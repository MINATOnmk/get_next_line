/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 19:30:53 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/28 09:18:27 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// 5 function     and      25 line    for help;;

#include "get_next_line.h"

size_t ft_strlen(char *ptr, char c)
{
	size_t	i;

	if (!ptr)
		return 0;
	i = 0;
	while (ptr[i] != c)
		i++;
	return (i);
}

char *ft_strndup(char *s1, size_t n)
{
	char	*ptr;
	size_t	len;
	int		i;

	i = 0;
	if (!s1 || !n)
		return (NULL);
	len = ft_strlen(s1, 0);
	if (len >= n && len != 0)
	{
		ptr = malloc(n + 1);
	}
	else
	{	
		ptr = malloc(len  + 1);
	}
	if (!ptr)
		return (NULL);
	while (s1[i] && i < n)
	{
		ptr[i] = s1[i];
		i++;
	}	
	ptr[i] = '\0';
	return(ptr);
}



char *ft_strchr1(char *ptr)  // 0    or     1 // bdhdsdhdbhdsbhdd
{
	int i;

	i = 0;
	if (!ptr)
		return NULL;
	while (ptr[i])
	{
		if (ptr[i] == '\n')
			return(ft_strndup(ptr,ft_strlen(ptr, '\n')));
		i++;
	}
	return (NULL);
}

char	*ft_strjoin(char  *s1, char *s2)
{
	size_t	i;
	char	*ptr;
	size_t	j;
	
	i = 0;
	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		return(ft_strndup(s2,ft_strlen(s2,0)));
	if (!s2)
		return(ft_strndup(s1,ft_strlen(s1,0)));
	ptr = (char *)malloc(ft_strlen(s1,0) + ft_strlen(s2,0) + 1);
	if (!ptr)
		return (0);
	while (s1[i])
	{	
		ptr[i] = s1[i];
		i++;
	}
	j=0;
	while (s2[j])
	{	
		ptr[i] = s2[j];
		j++;
		i++;
	}
	ptr[i] = '\0';

	return(ptr);
}// }
// int main()
// {
// 	char arr[]="01234";
// 	char arr1[]="56789";
// 	char *ptr;
// 	printf("%s\n",(ptr = ft_strjoin(arr,arr1)));
// 	printf("%p\n",ptr);

// }

// void m_function(void)
// {
// 	char *ptr = strdup("amine raso kbir bzaf 0123456789 hkv\nhkafvhkfbakk kkhkfkvkha");

// 	printf("len of ptr-------->is == %d\n",strlen(ptr));

// 	char *buf = ft_strchr1(ptr,1);

		
// 	printf("\n%s\n",buf);
// }


// int main()
// {
// 	m_function();
// }

