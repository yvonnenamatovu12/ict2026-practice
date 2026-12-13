#include <stdio.h>
int main(void)
{
	printf("%- 12s %s\n", "Item", "Price(UGX)");
	printf("%- 12s %d\n", "Rolex", 2000);
	printf("%- 12s %d\n", "Extra egg", 500);
	printf("%- 12s %d\n", "Water", 1000);
	printf("%- 12s %d\n", "Packing", 200);
	return 0;
}
