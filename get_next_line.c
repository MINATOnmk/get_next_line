/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 20:11:40 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/28 15:10:18 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char *get_next_line(int fd)
{ 
	static char *ptr;
	static char *tmp;
	int   i = 0;
	int f = 0;
	int r = 0;
	
	tmp = NULL;

	char buffer[BUFFER_SIZE + 1];
	buffer[BUFFER_SIZE ]= '\0';
	
	
	while ((r = read(fd ,buffer, BUFFER_SIZE)) > 0 )
	{
			tmp = ft_strjoin(tmp, buffer);
			// printf("\ntmp---%s\n",tmp);
			if((ptr = ft_strchr1(tmp)) != NULL)
			{
				free(ptr);
				return(puts("hani  l9it lk  wahd line hna "),ptr);
			}
		
			 else //if (tmp == NULL)
			{
				free(ptr);
				// puts("laaaaala laala");
			}
			i = i + BUFFER_SIZE;
			f++;
	}

	return 0;

}
int main()
{
	int fd=open("need.txt",O_RDWR);

	//  = get_next_line(fd);	
	// printf("\nfirst --------> %s\n",ptr);
	// ptr = ;	
	char *ptr;
	while ((ptr = get_next_line(fd)))
	{
		printf("\nfirst --------> %s\n",ptr);
	}
	
	ptr = get_next_line(fd);
		printf("\nlaast  --------> %s\n",ptr);
	
	// printf("\nsecond-------->%s\n",ptr);
	// system("leaks a.out");
}			