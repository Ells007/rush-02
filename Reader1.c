/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Reader1.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gbotti <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 11:44:25 by gbotti            #+#    #+#             */
/*   Updated: 2025/08/02 11:45:26 by gbotti           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <fcntl.h>
#include <stdlib.h>

char	ft_strstr(char *str, char *to_find);

int	ft_str_is_numeric(char *str)
{
	while (*str != '\0')
	{
		if (!(*str >= '0' && *str <= '9'))
			return (0);
		str++;
	}
	return (1);
}

void	print_line(char *line, int len)
{
	write(1, line, len);
	write(1, "\n", 1);
}

int	main(int argc, char *argv[])
{
	int gianni;
	
	gianni = 0;
	if (argc != 2)
		return (1);
		
	int fd = open("numbers.dict", O_RDONLY);	
	char 	*resp = NULL;
	int ind =0;
	
	char	*buf = (char*) malloc(10000);
	int	bytes = read(fd, buf, 10000);
	
	
	
	//scan line by line
	 int	stl = 0;
	int i = 0;
	int	j = 0;
	int len;
	char *line;


	if (ft_str_is_numeric(argv[1]))
	{
		resp[bytes] = ft_strstr(buf, argv[1]);
		while (resp[ind] != '\0' || resp[ind] != '\n')
		{
		if ((resp[ind] >= '0' && resp[ind] <= '9' ) || resp[ind] == ' ' || resp[ind] == ':')
					ind++;
		else
			{
				while (i <= bytes)
	{
		if (i == bytes || buf[i] == '\n')
		{
			len = i - stl;
			line = malloc(len + 1);
			printf("end of line");
			
			if(!line)
				break;
				
			while (j < len)
			{
				line[j] = buf[stl + j];
				j++;
			}
			line[len] = '\0';
		}
		if (ft_strstr(line, argv[1]))
		{
			print_line(line, len);
			printf("found");
		}
		i++;
	}
			}
			ind++;
		// leggi che c'hanno dato 
 		// e confronta con dict
		} 
	}
	
	// secondo me corretto ma non legge
	
	close(fd);
	free(buf);
	return(0);
}
