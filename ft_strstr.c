#include <string.h>
#include <stdio.h>

void	ft_else(char *to_find, int i)
{
	to_find -= i;
	i = 0;
}

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (*str != '\0')
	{
		len++;
		str++;
	}
	return (len);
}

char	*ft_strstr(char *str, char *to_find)
{
	int		i;
	char	*p;
	int		len;

	len = ft_strlen(to_find);
	if (ft_strlen(str) < len)
		return (NULL);
	i = 0;
	while (*str != '\0')
	{
		if (*str == *to_find)
		{
			if (i == 0)
				p = str;
			i++;
			to_find++;
			if (i == len)
				return (p);
		}
		else
			ft_else(to_find, i);
	}
	return (NULL);
}
