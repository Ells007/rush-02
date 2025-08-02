/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dizionario.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcontri <dcontri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 18:16:19 by dcontri           #+#    #+#             */
/*   Updated: 2025/08/02 18:34:13 by dcontri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

char *ft_trim_spaces(char *str)
{
    int start = 0;
    int end;
    
    if (!str)
        return (NULL);
    
    // Trova inizio (salta spazi)
    while (str[start] == ' ' || str[start] == '\t')
        start++;
    
    // Trova fine
    end = ft_strlen(str) - 1;
    while (end > start && (str[end] == ' ' || str[end] == '\t' || str[end] == '\n'))
        end--;
    
    str[end + 1] = '\0';
    return (str + start);
}

int ft_process_line(char *line, char *target_key)
{
    int i = 0;
    char key[100];
    char *value;
    
    if (!line || !target_key)
        return (0);
    
    // Estrai la chiave (numero)
    while (line[i] && line[i] != ':' && i < 99)
    {
        key[i] = line[i];
        i++;
    }
    key[i] = '\0';
    
    if (line[i] != ':')
        return (0);
    
    i++; // Salta i ':'
    
    // Trim della chiave
    char *trimmed_key = ft_trim_spaces(key);
    
    // Trova il valore
    while (line[i] == ' ' || line[i] == '\t')
        i++;
    value = ft_trim_spaces(&line[i]);
    
    if (ft_strcmp(trimmed_key, target_key) == 0)
    {
        write(1, value, ft_strlen(value));
        write(1, "\n", 1);
        return (1);
    }
    return (0);
}

int ft_read_dict(char *dict_path, char *number_str)
{
    int fd;
    int bytes_read;
    char buffer[BUF_SIZE + 1];
    char line[256];
    int i = 0, line_i = 0;
    
    fd = open(dict_path, O_RDONLY);
    if (fd < 0)
        return (-1);
    
    while ((bytes_read = read(fd, buffer, BUF_SIZE)) > 0)
    {
        buffer[bytes_read] = '\0';
        i = 0;
        
        while (buffer[i])
        {
            if (buffer[i] == '\n')
            {
                line[line_i] = '\0';
                if (line_i > 0 && ft_process_line(line, number_str))
                {
                    close(fd);
                    return (0);
                }
                line_i = 0;
            }
            else if (line_i < 255)
            {
                line[line_i] = buffer[i];
                line_i++;
            }
            i++;
        }
    }
    
    close(fd);
    return (-1);
}