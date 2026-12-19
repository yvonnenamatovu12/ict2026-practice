#include <stdio.h>

#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING_PRICE 200

int main(void)
{
	int rolex, eggs, takeaway;
	int rolex_cost, egg_cost, packing_cost, total;
	
	printf ("Number of rolex: ");
	scanf("%d", &rolex);
	printf("Number of eggs: ");
	scanf("%d", &eggs);
	printf("Number of takeaway (1 = yes, 0 =no): ");
	scanf("%d", &takeaway);
	
	rolex_cost = rolex * ROLEX_PRICE;
	egg_cost = eggs * EGG_PRICE;
	packing_cost = takeaway * PACKING_PRICE;
	total = rolex_cost + egg_cost + packing_cost;
	
	printf("\nMAMA SARAH'S ROLEX\n");
	printf("--------\n");
		printf("Rolex * %d:\t%d\n",rolex,rolex_cost);
		printf("Eggs * %d:\t%d\n",eggs,egg_cost);
		printf("Packing * %d:\t%d\n",takeaway,packing_cost);
		printf("Total:\t%d\n",total);
		
	return 0;
}
