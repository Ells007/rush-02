/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_opendict.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flavides <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 18:47:07 by flavides          #+#    #+#             */
/*   Updated: 2025/08/02 19:19:21 by flavides         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

#define BUF_SIZE 1024

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return (1);
		i++;
	}
	return (s1[i] != s2[i]);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

void	ft_print(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

int	ft_voc(char *line, char *input_key)
{
	int		i;
	char	key[100];
	char	*value;

	i = 0;
	while (line[i] != ':' && line[i] != '\0')
	{
		key[i] = line[i];
		i++;
	}
	key[i] = '\0';
	if (line[i] != ':')
		return (0);
	i++;
	while (line[i] == ' ')
		i++;
	value = &line[i];
	if (ft_strcmp(key, input_key) == 0)
	{
		ft_print(value);
		return (1);
	}
	return (0);
}

int	ft_argcerr(int argc)
{
	if (argc < 2)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	return (0);
}

int	ft_handle_buffer(char *buffer, char *arg)
{
	int		i;
	int		linei;
	char	line[256];

	i = 0;
	linei = 0;
	while (buffer[i])
	{
		if (buffer[i] == '\n')
		{
			line[linei] = '\0';
			if (ft_voc(line, arg))
				return (1);
			linei = 0;
		}
		else
			line[linei++] = buffer[i];
		i++;
	}
	return (0);
}

int	ft_read_dict(char *arg)
{
	int		fd;
	int		bytes;
	char	buffer[BUF_SIZE + 1];

	fd = open("numbers.dict", O_RDONLY);
	if (fd < 0)
	{
		write(1, "DicError\n", 9);
		return (1);
	}
	while ((bytes = read(fd, buffer, BUF_SIZE)) > 0)
	{
		buffer[bytes] = '\0';
		if (ft_handle_buffer(buffer, arg))
		{
			close(fd);
			return (0);
		}
	}
	close(fd);
	write(1, "DicError\n", 9);
	return (1);
}

int	main(int argc, char *argv[])
{
	if (ft_argcerr(argc))
		return (1);
	return (ft_read_dict(argv[1]));
}

