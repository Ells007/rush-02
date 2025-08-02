/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   attrezzi.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcontri <dcontri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 16:17:11 by dcontri           #+#    #+#             */
/*   Updated: 2025/08/02 18:34:19 by dcontri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH02_H
# define RUSH02_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# define BUF_SIZE 1024

// Funzioni di utilità
int			ft_strlen(char *str);
int			ft_strcmp(char *s1, char *s2);
void		ft_print_error(void);
void		ft_print_dict_error(void);

// Controllo numeri
int			is_valid_number(char *str);
unsigned int	ft_atoi(char *str);

// Gestione dizionario
int			ft_read_dict(char *dict_path, char *number_str);
int			ft_process_line(char *line, char *target_key);
char		*ft_trim_spaces(char *str);

// Conversione numeri
void		convert_number(unsigned int num, char *dict_path);
void		print_number_words(unsigned int num, char *dict_path);

#endif