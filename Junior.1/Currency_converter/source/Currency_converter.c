#include <stdio.h>
int main()
{
	int dram = 0;
	float dollar = 366;
	float euro = 418;

	printf("Please enter how much money you have in Armenian drams\n");
	scanf("%d", &dram);

	dollar = dram / dollar;
	euro = dram / euro;

	printf("Equivalent amount in US dollars: %2.f\n", dollar);
	printf("Equivalent amount in euros: %2.f\n", euro);

	return 0;
}
