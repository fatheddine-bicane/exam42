unsigned char	reverse_bits(unsigned char octet)
{
	int	i;

	unsigned char	bit;
	i = 8;
	while (i > 0)
	{
		bit = bit | (octet & 1);
		octet = octet >> 1;
		bit = bit << 1;
		i--;
	}
	return (bit);
}
