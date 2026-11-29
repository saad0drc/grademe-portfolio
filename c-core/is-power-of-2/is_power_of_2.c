int is_power_of_2(unsigned int n)
{
	/* In binary, every power of 2 has only one 1 bit
	 (4 is 0100, 8 is 1000).
	 Subtracting 1 flips all the bits after it 
	 (8 - 1 = 7, which is 0111).*/
	return (n > 0 && (n & (n - 1)) == 0);
}
