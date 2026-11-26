#include <stdio.h>
int main()
{
	float price = 0.0;
	float final_price = 0.0;

	printf("Please enter the price of the product you chose\n");
	scanf("%f", &price);
	
	final_price = price - ((price * 15.0) / 100.0);
	
	printf("Here is the discounted price of the product you chose: %.2f\n", final_price);

	return 0;
}
