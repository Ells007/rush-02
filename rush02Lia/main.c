/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcontri <dcontri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 16:19:19 by dcontri           #+#    #+#             */
/*   Updated: 2025/08/02 18:34:10 by dcontri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "rush02.h"

int main(int argc, char **argv)
{
    char *dict_path;
    char *number_str;
    
    // Gestione argomenti
    if (argc == 2)
    {
        dict_path = "numbers.dict";
        number_str = argv[1];
    }
    else if (argc == 3)
    {
        dict_path = argv[1];
        number_str = argv[2];
    }
    else
    {
        ft_print_error();
        return (1);
    }
    
    // Controllo validità numero
    if (!is_valid_number(number_str))
    {
        ft_print_error();
        return (1);
    }
    
    // Conversione
    unsigned int num = ft_atoi(number_str);
    if (ft_read_dict(dict_path, number_str) == 0)
        return (0);
    
    ft_print_dict_error();
    return (1);
}