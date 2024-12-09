/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 19:30:53 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/27 15:58:55 by mboulagh         ###   ########.fr       */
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

char *ft_strdup(char *s1)
{
	char	*ptr;
	size_t	len;
	int		i;

	i = 0;
	if (!s1)
		return (NULL);
	len = ft_strlen(s1, 0);
	ptr = malloc(len  + 1);
		printf("\nn+1 = [%d]\n",len+1);
	if (!ptr)
		return (NULL);
	while (s1[i])
	{
		ptr[i] = s1[i];
		i++;
	}	
	ptr[i] = 0;
	return(ptr);
}



char *ft_strchr1(char *ptr, char c, int flag)  // 0    or     1
{
	int i;

	i = 0;
	if (!ptr)
		return 0;
	while (ptr[i])
	{		
		if (ptr[i] == c)
			return(ptr+i);
		i++;
	}
	return NULL;
}

char	*ft_strjoin(char  *s1, char *s2)
{
	size_t	i;
	char	*ptr;

	i = 0;
	if (!s1 && !s2)
		return 0;
	if (!s1)
		return(ft_strdup(s2));
	if (!s2)
		return(ft_strdup(s1));
	ptr = (char *)malloc(ft_strlen(s1,0) + ft_strlen(s2,0) + 1);
	if (!ptr)
		return (0);
	while (s1[i])
		ptr[i] = s1[i++];
	while (s2[i])
		ptr[i] = s2[i++];
	ptr[i] = '\0';		
}

void m_function(void)
{
	char *ptr = strdup("amine raso kbir bzaf 0123456789 hkv\nhkafvhkfbakk kkhkfkvkha");	

	printf("len of ptr-------->is ==       %d\n",strlen(ptr));

	char *buf = ft_strchr1(ptr,'\n',1);	

	printf("\n%s\n",buf);

}




int main()
{
	m_function();
}













// char	*ft_strjoin(const *s1, const *s2)
// {
// 	size_t	i;
// 	char	*ptr;

// 	i = 0;
// 	if (!s1 && !s2)
// 		return 0;
// 	if (!s1)
// 		return(ft_strndup(s2,ft_strlen(s2,0)));
// 	if (!s2)
// 		return(ft_strndup(s1,ft_strlen(s1,0)));
// 	ptr = (char *)malloc(ft_strlen(s1,0) + ft_strlen(s2,0) + 1);
// 	if (!ptr)
// 		return (0);
// 	while (s1[i])
// 		ptr[i] = s1[i++];
// 	while (s2[i])
// 		ptr[i] = s2[i++];
// 	ptr[i] = '\0';		
// }

// void gg()
// {
// 	system("leaks a.out");
// }
// int main()
// {
// 	// printf("%s\n" ,strdup("bfkhvfhkdfhkvd\n"));
// 	// printf("%s\n" ,ft_strndup("bfkhvfhkdfhkvd",0));
// 	// atexit(gg);
// 	int fd = open("")
// 	char BUFFFR[10000];
// 	read()
// 	printf("%s\n" ,ft_strchr1("bfkhvfhkdfhkv\njlfbjdbjdb", '\n' , 16, 1));
	

// }












// char *strndup(const char *s1, size_t n)
// {
// 	char	*ptr;
// 	int		len;
// 	int		i;

// 	i = 0;
// 	if (!s1 || !n)
// 		return (0);
// 	len = ft_strlen(s1,0);
// 	if (len >= n && len != 0)
// 		ptr =malloc(n + 1);
// 	else //if (len < n)
// 		ptr = malloc(len+1);
// 	while (s1[i] && i < n)
// 		ptr[i] = s1[i++];
// 	ptr[i] = 0;
// }

	
	
	
	
	
	
	
	
	
	// ssize_t read(int fildes, void *buf, size_t nbyte);
	 
	 /*RETURN VALUES
     If successful, the number of bytes actually read is returned.  Upon read-
     ing end-of-file, zero is returned.  Otherwise, a -1 is returned and the
     global variable errno is set to indicate the error
		*/
	
	//ssize_t	write(int fildes, const void *buf, size_t nbyte)
	
	
	//int	open(const char *path, int oflag, ...); 
		// O_RDONLY        open for reading only
		//  O_WRONLY        open for writing only
		//  O_RDWR          open for reading and writing
	
	
	// void free(void *ptr);
	// void *malloc(size_t size);



	/// static data_type var_name = var_value;




// 	char *ft_strndup(char *s1, size_t n)// long long
// {
// 	char	*ptr;
// 	int		len;
// 	int		i;

// 	i = 0;
// 	if (!s1 || !n)
// 		return (0);
// 	len = ft_strlen(s1,0);
// 	if (len >= n && len != 0)
// 	{
// 		ptr =malloc(n + 1);
		
// 		printf("honaaa n + 1==[%lu]\n",n + 1);
// 	}
// 	else //if (len < n)
// 	{
// 		ptr = malloc(len  + 1);
		
// 		printf("ptr  === %p \n",ptr);
// 		printf("honaaa len + 1==[%d]\n",len +1);
// 	}
// 	puts("-------------->1");
// 	while (s1[i] && i < n)
// 	{	
// 		ptr[i] = s1[i];
// 		i++;
// 		puts("-------------->LOPP");
		
// 	}
// 	ptr[i++] = 0;
// 	printf("----------------------------->{%d}\n", i);
// 	puts("-------------->3");

// 	return(ptr);

// 	// ptr[i] = '\0';
// }


// char *ft_strchr1(char *ptr, char c, size_t b, int flag)  // 0    or     1
// {
// 	int i;
// 	// char *ana=malloc(10);
// 	i = 0;
// 	if (!ptr)
// 		return 0;
	
// 	puts("------------------>first" );
// 	printf("%d\n" ,flag);
// 	while (ptr[i])
// 	{
// 		if (ptr[i] == c)
// 		{	
// 			puts("------------------>TRUEEE");
// 			if(flag == 0)
// 			{
// 				return(ptr + i);
// 				puts("------------------>withot");
// 			}	
				
// 			else if(flag == 1)
// 			{
// 					return(ft_strndup(ptr + i,ft_strlen(ptr + i, 0)));
// 				puts("------------------>  alooc ");
				
// 			}
// 		}
// 		i++;
// 	}
// 	puts("------------------>NULL");
// 	return 0;
// }