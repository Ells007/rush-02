/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   controllonumeri.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcontri <dcontri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 15:11:47 by dcontri           #+#    #+#             */
/*   Updated: 2025/08/02 18:34:17 by dcontri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int is_valid_number(char *str)
{
    int i = 0;
    
    if (!str || str[0] == '\0')
        return (0);
    
    // Salta gli zeri iniziali ma mantieni almeno uno zero
    while (str[i] == '0' && str[i + 1] != '\0')
        i++;
    
    // Controlla che tutti i caratteri siano cifre
    while (str[i])
    {
        if (str[i] < '0' || str[i] > '9')
            return (0);
        i++;
    }
    return (1);
}

unsigned int ft_atoi(char *str)
{
    unsigned int result = 0;
    int i = 0;
    
    if (!str)
        return (0);
    
    // Salta gli zeri iniziali
    while (str[i] == '0' && str[i + 1] != '\0')
        i++;
    
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return (result);
}