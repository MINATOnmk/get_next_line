/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/24 20:11:40 by mboulagh          #+#    #+#             */
/*   Updated: 2024/11/28 11:51:41 by mboulagh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char *get_next_line(int fd)
{
	char *tmp;

	tmp = NULL;
	char *ptr;


	 char buffer[BUFFER_SIZE]= {0};

	int   i = 0;
	int f = 0;

	int r = 0;
	while ((r = read(fd , &buffer[i], BUFFER_SIZE)) != 0 )
	{

		// printf("flag is === %d \n",f);
		puts("-------> 1");
		
		tmp = ft_strchr1(tmp);
		printf("\n%s\n",tmp);
		
		puts("-------> 2 ");
			if(tmp  != NULL)
			{
				puts("----->if ");
				return(tmp);
			}
		
			else if (tmp == NULL)
			{

				tmp = ft_strjoin(tmp, buffer);

			
			}
			i = i + BUFFER_SIZE;
			f++;
	}

	return 0;

}
int main()
{
	int fd=open("need.txt",O_RDWR);
	printf("%d\n",fd);
	char *ptr = get_next_line(fd);	
	printf("\n%s\n",ptr);

}			