#include <unistd.h>

int	ft_atoi(char *str)
{
	int	i;
	int	nb;
	int	sign;

	i = 0;
	nb = 0;
	sign = 1;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	while(str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		nb = nb * 10 + str[i] - 48;
		i++;
	}
	return (nb *= sign);
}

int	main(int argc, char **argv)
{
	int	i;
	int	nb;

	i = 0;
	if (argc == 2)
	{
		nb = ft_atoi(argv[1]);
		if (nb > 0)
		{

		}
	}

}
