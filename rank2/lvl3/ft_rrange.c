#include <stdlib.h>
int	*ft_rrange(int start, int end)
{
	int	i;
	int	*arr;
	int	len;

	len = end - start;
	if (len < 0)
		len *= -1;
	arr = (int *)malloc(sizeof(int) * (len + 1));
	if (end < start)
	{
		while (i < len + 1)
		{
			arr[i] = end;
			end++;
			i++;
		}
	}
	else
	{
		while (i < len + 1)
		{
			arr[i] = end;
			end--;
			i++;
		}
	}
	return (arr);
}
