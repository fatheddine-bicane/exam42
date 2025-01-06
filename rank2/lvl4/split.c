#include <stdlib.h>

//"    first   second     third     fourth   "

char	**ft_split(char *str)
{
	char	**arr;
	int		i;
	int		count;
	int		j;

	j = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] != 32 && str[i] != 9 && str[i] != '\n')
		{
			if (str[i + 1] == 32 || str[i + 1] == 9 || str[i + 1] == '\n' || str[i + 1] == 0)
				count++;
		}
	}
	arr = malloc(sizeof(char *) * (count + 1));
	
}
