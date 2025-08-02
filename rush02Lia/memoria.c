/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memoria.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcontri <dcontri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 17:57:49 by dcontri           #+#    #+#             */
/*   Updated: 2025/08/02 18:34:01 by dcontri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <rush02.h>

char *ft_strdup (char *src)
{
    int l; //lunghezza
    char    *dup;
    int i;

    i = 0;

    l = ft_strlen[src];//src per vedere quanto e' lungha
    dup = (char *)malloc(sizeof(char) * (l + 1)); // all'array di duplicazione gli assegno uno spazio char con malloc di grandezza che sara' sizeof di len + 1 cosi'gli do' lo spazio per il carattere nullo finale
    if (!dup)
    {
        return(NULL);
    }
    while (i < l)
    {
        dup[i] = src[i];
        i++;
    }
    dup[i] = '\0';
    return (dup);//mi ritorna il valore della memoria duplicata
}